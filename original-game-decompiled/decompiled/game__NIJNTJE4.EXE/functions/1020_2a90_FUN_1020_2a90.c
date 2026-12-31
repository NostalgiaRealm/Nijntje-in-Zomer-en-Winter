
/* ==== FUN_1020_2a90 @ 1020:2a90 ==== 
 * signature: undefined1 __stdcall16near FUN_1020_2a90(void)
 * body: 1020:2a90-1020:2adb
 */

undefined1 FUN_1020_2a90(void)

{
  code *pcVar1;
  undefined1 auStack_202 [18];
  char cStack_1f0;
  char cStack_1eb;
  undefined2 *puStack_6;
  undefined1 uVar2;
  
  puStack_6 = (undefined2 *)0x2a9b;
  FUN_1068_288e();
  uVar2 = 0;
  puStack_6 = (undefined2 *)&DAT_1070_1070;
  pcVar1 = (code *)swi(0x25);
  (*pcVar1)();
  if (((auStack_202 < (undefined1 *)0xfffe) && (cStack_1eb == -8)) && (cStack_1f0 == '\x01')) {
    uVar2 = 1;
  }
  return uVar2;
}


