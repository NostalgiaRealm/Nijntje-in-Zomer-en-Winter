
/* ==== TCustomCheckBox_virtual_58 @ 1040:27df ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1040:27df-1040:2846
 */

void __stdcall16far TCustomCheckBox_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_58(param_1,param_2);
  FUN_1050_3a83((undefined4 *)param_1,uVar6,0x36e,0x1070,param_2);
  puVar3 = (undefined2 *)param_2;
  iVar4 = *(char *)((int)(undefined4 *)param_1 + 0xda) * 4;
  uVar1 = *(uint *)(iVar4 + 0x368);
  uVar2 = puVar3[3];
  puVar3[2] = puVar3[2] | 5 | *(uint *)(iVar4 + 0x366);
  puVar3[3] = uVar2 | uVar1;
  return;
}


