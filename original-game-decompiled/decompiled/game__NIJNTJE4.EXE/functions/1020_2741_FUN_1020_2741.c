
/* ==== FUN_1020_2741 @ 1020:2741 ==== 
 * signature: undefined __cdecl16far FUN_1020_2741(void)
 * body: 1020:2741-1020:2a2a
 */

void __cdecl16far FUN_1020_2741(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_16;
  undefined1 *puStack_14;
  undefined2 *puStack_12;
  undefined2 *puStack_10;
  undefined2 local_e;
  undefined2 *local_c;
  int local_8;
  undefined2 local_6;
  
  local_6 = 0x274c;
  FUN_1068_288e();
  local_8 = 0x28;
  puStack_10 = (undefined2 *)0x28;
  puStack_12 = (undefined2 *)&DAT_1070_1068;
  puStack_14 = (undefined1 *)0x275c;
  local_c = (undefined2 *)FUN_1068_25cc();
  puStack_10 = (undefined2 *)&DAT_1070_1068;
  puStack_12 = (undefined2 *)0x273b;
  uStack_16 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_16;
  puStack_14 = &stack0xfffe;
  FUN_1068_38cc(0,local_8,(undefined1 *)local_c);
  *local_c = 0x300;
  ((undefined2 *)local_c)[1] = 8;
  local_e = GETDC((undefined2 *)&DAT_1070_1068,0);
  GETSYSTEMPALETTEENTRIES(0x13a0,(undefined2 *)local_c + 2,(int)((ulong)local_c >> 0x10),8,0);
  RELEASEDC(0x13a0,local_e);
  local_6 = 0;
  uVar2 = (undefined2)((ulong)local_c >> 0x10);
  puVar1 = (undefined2 *)local_c;
  *(undefined1 *)(puVar1 + 2) = 0xf;
  *(undefined1 *)((int)puVar1 + 5) = 0x50;
  *(undefined1 *)(puVar1 + 3) = 0x82;
  *(undefined1 *)((int)puVar1 + 7) = 4;
  *(undefined1 *)(puVar1 + 4) = 0x52;
  *(undefined1 *)((int)puVar1 + 9) = 0x7d;
  *(undefined1 *)(puVar1 + 5) = 0x42;
  *(undefined1 *)((int)puVar1 + 0xb) = 4;
  *(undefined1 *)(puVar1 + 6) = 0x83;
  *(undefined1 *)((int)puVar1 + 0xd) = 0x4e;
  *(undefined1 *)(puVar1 + 7) = 0x29;
  *(undefined1 *)((int)puVar1 + 0xf) = 4;
  *(undefined1 *)(puVar1 + 8) = 0x96;
  *(undefined1 *)((int)puVar1 + 0x11) = 0x8c;
  *(undefined1 *)(puVar1 + 9) = 0x78;
  *(undefined1 *)((int)puVar1 + 0x13) = 4;
  *(undefined1 *)(puVar1 + 10) = 0xff;
  *(undefined1 *)((int)puVar1 + 0x15) = 0x3c;
  *(undefined1 *)(puVar1 + 0xb) = 0x1e;
  *(undefined1 *)((int)puVar1 + 0x17) = 4;
  *(undefined1 *)(puVar1 + 0xc) = 0xfd;
  *(undefined1 *)((int)puVar1 + 0x19) = 0xd0;
  *(undefined1 *)(puVar1 + 0xd) = 0x1c;
  *(undefined1 *)((int)puVar1 + 0x1b) = 4;
  *(undefined1 *)(puVar1 + 0xe) = 10;
  *(undefined1 *)((int)puVar1 + 0x1d) = 10;
  *(undefined1 *)(puVar1 + 0xf) = 10;
  *(undefined1 *)((int)puVar1 + 0x1f) = 4;
  *(undefined1 *)(puVar1 + 0x10) = 0xf8;
  *(undefined1 *)((int)puVar1 + 0x21) = 0xf8;
  *(undefined1 *)(puVar1 + 0x11) = 0xf8;
  *(undefined1 *)((int)puVar1 + 0x23) = 4;
  CREATEPALETTE(0x13a0,puVar1);
  DAT_1070_0c24 = (undefined2 *)uVar2;
  FUN_1068_25e6();
  return;
}


