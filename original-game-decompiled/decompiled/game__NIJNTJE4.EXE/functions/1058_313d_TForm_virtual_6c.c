
/* ==== TForm_virtual_6c @ 1058:313d ==== 
 * signature: undefined __stdcall16far TForm_virtual_6c(undefined4 * param_1, int * param_2)
 * body: 1058:313d-1058:319a
 */

void __stdcall16far TForm_virtual_6c(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  TScrollingWinControl_virtual_6c(param_1,(undefined1 *)param_2);
  if (*(int *)((int)(undefined4 *)param_1 + 0x10e) != 0) {
    piVar1 = (int *)param_2;
    SETWINDOWPOS((undefined4 *)&DAT_1070_1058,0x100,piVar1[3] - piVar1[1],piVar1[2] - *param_2,
                 piVar1[1],*param_2,1);
  }
  return;
}


