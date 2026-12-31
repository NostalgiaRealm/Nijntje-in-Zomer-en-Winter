
/* ==== TControlScrollBar_virtual_08 @ 1058:183a ==== 
 * signature: undefined __stdcall16far TControlScrollBar_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:183a-1058:18ab
 */

void __stdcall16far TControlScrollBar_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1068_3c29(0x3a,(undefined4 *)&DAT_1070_1058,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1058_1dc9(param_1,*(undefined1 *)((int)(undefined4 *)param_2 + 0x13));
    FUN_1058_1d88(param_1,*(undefined2 *)((undefined4 *)param_2 + 3));
    FUN_1058_1c37(param_1,*(int *)((int)(undefined4 *)param_2 + 10));
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)((undefined4 *)param_2 + 2);
  }
  return;
}


