
/* ==== TScrollingWinControl_Destroy @ 1058:1ef7 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:1ef7-1058:1f33
 */

void __stdcall16far TScrollingWinControl_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0x36]);
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0x37]);
  TGrouper_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


