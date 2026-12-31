
/* ==== FUN_1048_5b07 @ 1048:5b07 ==== 
 * signature: undefined __stdcall16far FUN_1048_5b07(undefined4 param_1)
 * body: 1048:5b07-1048:5ba2
 */

void __stdcall16far FUN_1048_5b07(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  uVar5 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar2 = (int)uVar5;
  if ((*(int *)(iVar2 + 10) == 0) && (*(int *)(iVar2 + 6) != 0 || *(int *)(iVar2 + 8) != 0)) {
    FUN_1060_21bf((undefined4 *)*(undefined4 *)(iVar2 + 6));
    lVar4 = FUN_1060_21da((undefined4 *)*(undefined4 *)(iVar2 + 6));
    if (lVar4 != 0) {
      puVar1 = (undefined2 *)*(undefined2 **)*(undefined4 *)(iVar2 + 6);
      (*(code *)*puVar1)();
      puVar8 = (undefined4 *)
               CONCAT22(*(undefined2 *)(iVar2 + 8),(undefined4 *)*(undefined2 *)(iVar2 + 6));
      piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 10));
      piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xc));
      uVar5 = FUN_1060_21da((undefined4 *)*(undefined4 *)(iVar2 + 6));
      FUN_1048_2d4d((uint)uVar5 - 0xe,(int)((ulong)uVar5 >> 0x10) - (uint)((uint)uVar5 < 0xe),piVar6
                    ,piVar7,puVar8);
    }
  }
  return;
}


