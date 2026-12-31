
/* ==== TControl_virtual_34 @ 1050:1878 ==== 
 * signature: undefined __stdcall16far TControl_virtual_34(undefined4 param_1, undefined2 * param_2)
 * body: 1050:1878-1050:18a8
 */

void __stdcall16far TControl_virtual_34(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  *param_2 = 0;
  puVar1[1] = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1[2] = *(undefined2 *)((int)param_1 + 0x22);
  puVar1[3] = *(undefined2 *)((int)param_1 + 0x24);
  return;
}


