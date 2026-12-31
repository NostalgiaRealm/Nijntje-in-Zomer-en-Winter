
/* ==== TTabButton_Destroy @ 1050:68a3 ==== 
 * signature: undefined __stdcall16far TTabButton_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:68a3-1050:68d0
 */

void __stdcall16far TTabButton_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8a));
  TControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


