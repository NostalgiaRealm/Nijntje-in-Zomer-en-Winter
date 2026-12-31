
/* ==== TNijnText_Destroy @ 1010:29c5 ==== 
 * signature: undefined __stdcall16far TNijnText_Destroy(undefined4 * param_1, char param_2)
 * body: 1010:29c5-1010:29f9
 */

void __stdcall16far TNijnText_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_288e();
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


