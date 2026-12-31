
/* ==== TCanvas_Destroy @ 1048:1889 ==== 
 * signature: undefined __stdcall16far TCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:1889-1048:18ee
 */

void __stdcall16far TCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1060_0f76(DAT_1070_0f80,(int)(undefined4 *)param_1,param_1._2_2_);
  FUN_1048_20e3(param_1,0);
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 7));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xb));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


