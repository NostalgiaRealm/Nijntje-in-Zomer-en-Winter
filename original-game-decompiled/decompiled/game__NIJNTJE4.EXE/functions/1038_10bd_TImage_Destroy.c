
/* ==== TImage_Destroy @ 1038:10bd ==== 
 * signature: undefined __stdcall16far TImage_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:10bd-1038:10ea
 */

void __stdcall16far TImage_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


