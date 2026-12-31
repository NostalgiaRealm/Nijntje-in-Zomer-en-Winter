
/* ==== FUN_1030_35c7 @ 1030:35c7 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_35c7(undefined4 param_1)
 * body: 1030:35c7-1030:35ea
 */

undefined4 __stdcall16far FUN_1030_35c7(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4));
}


