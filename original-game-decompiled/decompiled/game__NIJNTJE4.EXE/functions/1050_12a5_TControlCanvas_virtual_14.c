
/* ==== TControlCanvas_virtual_14 @ 1050:12a5 ==== 
 * signature: undefined __stdcall16far TControlCanvas_virtual_14(undefined4 param_1)
 * body: 1050:12a5-1050:131f
 */

void __stdcall16far TControlCanvas_virtual_14(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x2b) == 0 && *(int *)(iVar2 + 0x2d) == 0) {
    TCanvas_virtual_14();
  }
  else {
    if (*(int *)(iVar2 + 0x2f) == 0) {
      uVar4 = (undefined2)((ulong)DAT_1070_107a >> 0x10);
      if (*(int *)((undefined4 *)DAT_1070_107a + 2) ==
          *(int *)((int)(undefined4 *)DAT_1070_107a + 10)) {
        FUN_1050_124a();
      }
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x2b) + 0x38);
      uVar4 = (*(code *)*puVar1)();
      *(undefined2 *)(iVar2 + 0x2f) = uVar4;
      FUN_1060_0bfa(DAT_1070_107a,iVar2,uVar3);
    }
    FUN_1048_20e3(param_1,*(int *)(iVar2 + 0x2f));
  }
  return;
}


