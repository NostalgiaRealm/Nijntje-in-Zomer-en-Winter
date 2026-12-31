
/* ==== TCustomPanel_virtual_58 @ 1038:1694 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1038:1694-1038:16ea
 */

void __stdcall16far TCustomPanel_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  TWinControl_virtual_58(param_1,param_2);
  puVar3[0xd] = puVar3[0xd] | 3;
  iVar4 = *(char *)((int)(undefined4 *)param_1 + 0xe2) * 4;
  uVar1 = *(uint *)(iVar4 + 0x33e);
  uVar2 = puVar3[3];
  puVar3[2] = *(uint *)(iVar4 + 0x33c) | puVar3[2];
  puVar3[3] = uVar1 | uVar2;
  return;
}


