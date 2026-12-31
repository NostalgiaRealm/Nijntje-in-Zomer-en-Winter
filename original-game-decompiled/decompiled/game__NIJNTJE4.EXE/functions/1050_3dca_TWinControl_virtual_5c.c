
/* ==== TWinControl_virtual_5c @ 1050:3dca ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_5c(undefined4 param_1, undefined2 * param_2)
 * body: 1050:3dca-1050:3e29
 */

void __stdcall16far TWinControl_virtual_5c(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  uVar2 = CREATEWINDOWEX(unaff_CS,puVar1[0xb],puVar1[0xc],DAT_1070_0c58,0,puVar1[10],puVar1[9],
                         puVar1[8],puVar1[7],puVar1[6],puVar1[2],puVar1[3],*param_2,puVar1[1],
                         puVar1 + 0x1a,uVar2,puVar1[4]);
  *(undefined2 *)((int)param_1 + 0xa2) = uVar2;
  return;
}


