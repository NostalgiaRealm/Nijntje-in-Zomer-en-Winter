
/* ==== TTabPageAccess_virtual_34 @ 1018:0868 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_34(undefined4 param_1, int param_2)
 * body: 1018:0868-1018:0952
 */

void __stdcall16far TTabPageAccess_virtual_34(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 10),param_2);
  puVar3 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar6);
  FUN_1068_3953(puVar3);
  FUN_1060_0c63((undefined4 *)*(undefined4 *)(iVar4 + 10),param_2);
  uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 6),param_2);
  puVar3 = (undefined4 *)FUN_1068_3c47(0x5c5,0x1018,uVar6);
  FUN_1068_3953(puVar3);
  FUN_1060_0c63((undefined4 *)*(undefined4 *)(iVar4 + 6),param_2);
  if (param_2 == *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee) = 0xffff;
    FUN_1018_246f((undefined4 *)*(undefined4 *)(iVar4 + 0xe),0);
  }
  else if (param_2 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    piVar1 = (int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee);
    *piVar1 = *piVar1 + -1;
  }
  FUN_1050_36ac(*(undefined4 *)(iVar4 + 0xe));
  puVar3 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
  puVar2 = (undefined2 *)((int)*puVar3 + 0x44);
  (*(code *)*puVar2)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  return;
}


