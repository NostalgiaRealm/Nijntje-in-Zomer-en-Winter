
/* ==== TMetafile_virtual_20 @ 1048:4b02 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_20(undefined4 param_1, undefined4 * param_2)
 * body: 1048:4b02-1048:4b74
 */

void __stdcall16far TMetafile_virtual_20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_6;
  int local_4;
  
  FUN_1048_491d(param_1);
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  FUN_1048_342b((undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0xc)),
                (int *)CONCAT22(uVar3,(int *)(iVar2 + 10)),(int *)CONCAT22(uVar3,(int *)(iVar2 + 8))
                ,local_6,local_4,(int *)CONCAT22(uVar3,(int *)(iVar2 + 6)),param_2);
  FUN_1048_3ee8(param_1);
  return;
}


