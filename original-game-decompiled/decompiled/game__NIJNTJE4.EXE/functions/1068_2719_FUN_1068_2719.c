
/* ==== FUN_1068_2719 @ 1068:2719 ==== 
 * signature: undefined2 __cdecl16near FUN_1068_2719(void)
 * body: 1068:2719-1068:2754
 */

undefined2 __cdecl16near FUN_1068_2719(void)

{
  undefined2 in_AX;
  int iVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined1 in_CF;
  
  FUN_1068_26d1();
  if (!(bool)in_CF) {
    *(undefined2 *)0x0 = 0x5054;
    *(undefined2 *)0x2 = 0;
    *(undefined2 *)0x4 = 0xc;
    *(undefined2 *)0x6 = 0;
    iVar1 = DAT_1070_0c64 + -0xc;
    *(int *)0x8 = iVar1;
    uVar2 = extraout_DX;
    if (DAT_1070_0c60 != 0) {
      LOCK();
      uVar2 = *(undefined2 *)0xa;
      *(undefined2 *)0xa = extraout_DX;
      UNLOCK();
    }
    *(undefined2 *)0xa = uVar2;
    *(undefined2 *)0xc = 0;
    *(int *)0xe = iVar1;
  }
  return in_AX;
}


