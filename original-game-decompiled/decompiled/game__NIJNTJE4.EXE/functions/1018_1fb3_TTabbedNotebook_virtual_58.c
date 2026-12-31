
/* ==== TTabbedNotebook_virtual_58 @ 1018:1fb3 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1018:1fb3-1018:1fe2
 */

void __stdcall16far TTabbedNotebook_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  TWinControl_virtual_58(param_1,param_2);
  uVar1 = puVar2[3];
  puVar2[2] = puVar2[2];
  puVar2[3] = uVar1 | 0x200;
  return;
}


