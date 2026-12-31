
/* ==== TButton_virtual_60 @ 1040:24ae ==== 
 * signature: undefined __stdcall16far TButton_virtual_60(undefined4 * param_1)
 * body: 1040:24ae-1040:24cb
 */

void __stdcall16far TButton_virtual_60(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_60(param_1);
  *(undefined1 *)((undefined4 *)param_1 + 0x37) = *(undefined1 *)((int)(undefined4 *)param_1 + 0xda)
  ;
  return;
}


