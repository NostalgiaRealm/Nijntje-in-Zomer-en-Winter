#!/usr/bin/env python3
"""Runs a Windows 3.1 program in DOSBox Staging on a hidden display, without sound, and photographs it.
    win31.py start DIR [--display 91] [--program 'C:\\GAME\\GAME.EXE']   DIR: C/ (a copy of a Windows 3.1 drive C:) and optionally cd.iso
    win31.py do DIR "wait 3; click 245,227; shot menu; key alt+shift+F1; drag 10,10 90,90; text"
    win31.py stop DIR
Pictures go to DIR/shots, 640x480 as the game drew them. Windows 3.1 gets relative mouse movement only, so every click
first pushes the pointer into the top left corner. DIR/state.json holds the process ids; stop ends only those."""
import json, os, shutil, signal, subprocess, sys, time

def host(cmd): return (['distrobox-host-exec'] if os.path.exists('/run/.containerenv') else []) + cmd
def opt(name, default):
    if '--' + name in sys.argv:
        k = sys.argv.index('--' + name); v = sys.argv[k + 1]; del sys.argv[k:k + 2]; return v
    return default

display, program = opt('display', '91'), opt('program', '')
op, base = sys.argv[1], os.path.abspath(sys.argv[2])
state = os.path.join(base, 'state.json')

def start():
    cd = os.path.join(base, 'cd.iso')
    os.makedirs(os.path.join(base, 'shots'), exist_ok=True)
    conf = f"""[sdl]
fullscreen=false
window_size=640x480
windowresolution=640x480
output=texture
texture_renderer=software
[mouse]
mouse_capture=onstart
mouse_raw_input=false
mouse_sensitivity=50
[dosbox]
machine=svga_s3
memsize=16
[render]
aspect=false
glshader=none
integer_scaling=false
[cpu]
core=dynamic
cycles=60000
cpu_cycles=60000
[mixer]
nosound=true
[autoexec]
MOUNT C "{base}/C"
{'IMGMOUNT D "' + cd + '" -t iso' if os.path.exists(cd) else ''}
C:
CD WINDOWS
WIN {program}
EXIT
"""
    path = os.path.join(base, 'dosbox.conf'); open(path, 'w').write(conf)
    x = subprocess.Popen(['Xvfb', ':' + display, '-screen', '0', '640x480x24', '-nolisten', 'tcp'], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
    time.sleep(1)
    env = [f'DISPLAY=:{display}', 'WAYLAND_DISPLAY=/nonexistent', 'SDL_VIDEODRIVER=x11', 'SDL_AUDIODRIVER=dummy']
    d = subprocess.Popen(host(['env', *env, 'dosbox', '--noprimaryconf', '--nolocalconf', '-conf', path]), stdout=open(os.path.join(base, 'dosbox.log'), 'w'), stderr=subprocess.STDOUT, start_new_session=True)
    json.dump({'x': x.pid, 'dosbox': d.pid, 'display': display}, open(state, 'w')); print('started on :' + display)

def do(steps):
    env = dict(os.environ, DISPLAY=':' + json.load(open(state))['display'])
    xdo = lambda *a: subprocess.run(['xdotool', *map(str, a)], env=env, check=True)
    def rel(dx, dy):                       # small steps: no acceleration in Windows
        while dx or dy:
            sx, sy = max(-4, min(4, dx)), max(-4, min(4, dy)); xdo('mousemove_relative', '--', sx, sy); dx -= sx; dy -= sy; time.sleep(0.004)
    here = [0, 0]
    def go(p, home=True):
        x, y = map(int, p.split(','))
        if home:
            for _ in range(12): xdo('mousemove_relative', '--', -100, -100); time.sleep(0.01)
            here[:] = [0, 0]
        rel(x - here[0], y - here[1]); here[:] = [x, y]; time.sleep(0.15)
    for step in filter(None, (s.strip() for s in steps.split(';'))):
        w = step.split()
        if w[0] == 'wait': time.sleep(float(w[1]))
        elif w[0] == 'away': go('639,479')
        elif w[0] == 'move': go(w[1])
        elif w[0] in ('click', 'rclick', 'dclick'):
            go(w[1]); b = 3 if w[0] == 'rclick' else 1
            for _ in range(2 if w[0] == 'dclick' else 1): xdo('mousedown', b); time.sleep(0.12); xdo('mouseup', b); time.sleep(0.12)
        elif w[0] == 'drag':
            go(w[1]); xdo('mousedown', 1); time.sleep(0.15)
            for p in w[2:]: go(p, False)
            xdo('mouseup', 1); time.sleep(0.15)
        elif w[0] == 'key': xdo('key', '--delay', 60, w[1])
        elif w[0] == 'keys':              # held together, for Alt+Shift+F1
            for k in w[1:]: xdo('keydown', k); time.sleep(0.08)
            for k in reversed(w[1:]): xdo('keyup', k); time.sleep(0.08)
        elif w[0] == 'shot': subprocess.run(['import', '-silent', '-window', 'root', os.path.join(base, 'shots', w[1] + '.png')], env=env, check=True)
        else: raise SystemExit('unknown step ' + step)

def cases():
    """steps DIR FILE [name …]: the lines "name: steps" of a list"""
    for line in open(sys.argv[3]):
        if line.strip() and line[0] != '#':
            name, steps = line.split(':', 1)
            if not sys.argv[4:] or name in sys.argv[4:]: print(name, flush=True); do(steps)

def stop():
    s = json.load(open(state))
    for k in ('dosbox', 'x'):
        try: os.killpg(s[k], signal.SIGTERM)
        except ProcessLookupError: pass
        time.sleep(0.5)
    os.remove(state)

{'start': start, 'stop': stop, 'steps': cases}.get(op, lambda: do(sys.argv[3]))()
