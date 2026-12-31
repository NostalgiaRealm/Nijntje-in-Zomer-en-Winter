
/* ==== FUN_1068_2634 @ 1068:2634 ==== 
 * signature: undefined __cdecl16far FUN_1068_2634(void)
 * body: 1068:2634-1068:2668
 */

void __cdecl16far FUN_1068_2634(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar3 = GLOBALCOMPACT(unaff_CS,0);
  uVar1 = (uint)uVar3;
  if (((int)((ulong)uVar3 >> 0x10) == 0) && (iVar2 = DAT_1070_0c60, DAT_1070_0c60 != 0)) {
    do {
      if (uVar1 < *(uint *)0x8) {
        uVar1 = *(uint *)0x8;
      }
      iVar2 = *(int *)0xa;
    } while (iVar2 != DAT_1070_0c60);
  }
  return;
}


