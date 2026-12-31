
/* ==== TPicture_Destroy @ 1048:405c ==== 
 * signature: undefined __stdcall16far TPicture_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:405c-1048:4088
 */

void __stdcall16far TPicture_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[1]);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


