
/* ==== FUN_1050_3a83 @ 1050:3a83 ==== 
 * signature: undefined __stdcall16far FUN_1050_3a83(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1050:3a83-1050:3adb
 */

void __stdcall16far
FUN_1050_3a83(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (param_3 != 0 || param_4 != 0) {
    uVar3 = (undefined2)((ulong)param_5 >> 0x10);
    iVar2 = (int)param_5;
    iVar1 = GETCLASSINFO(unaff_CS,iVar2 + 0x1a,uVar3,param_3,param_4);
    if (iVar1 == 0) {
      GETCLASSINFO(0x13a0,iVar2 + 0x1a,uVar3,param_3,param_4);
    }
    *(uint *)(iVar2 + 0x1a) = *(uint *)(iVar2 + 0x1a) & 0xbf1f | 3;
  }
  return;
}


