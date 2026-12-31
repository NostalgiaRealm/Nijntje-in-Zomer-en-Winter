
/* ==== TControlCanvas_Destroy @ 1050:127c ==== 
 * signature: undefined __stdcall16far TControlCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:127c-1050:12a4
 */

void __stdcall16far TControlCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_1320(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


