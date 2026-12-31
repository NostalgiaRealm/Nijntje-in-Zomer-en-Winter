
/* ==== THintWindow_virtual_58 @ 1050:69d4 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1050:69d4-1050:6a04
 */

void __stdcall16far THintWindow_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  TWinControl_virtual_58(param_1,param_2);
  puVar1[2] = 0;
  puVar1[3] = 0x8880;
  puVar1[0xd] = puVar1[0xd] | 0x800;
  return;
}


