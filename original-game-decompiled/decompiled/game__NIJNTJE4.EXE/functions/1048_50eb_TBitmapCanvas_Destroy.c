
/* ==== TBitmapCanvas_Destroy @ 1048:50eb ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:50eb-1048:5113
 */

void __stdcall16far TBitmapCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1048_5114(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


