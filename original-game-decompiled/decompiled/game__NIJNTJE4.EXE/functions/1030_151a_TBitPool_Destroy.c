
/* ==== TBitPool_Destroy @ 1030:151a ==== 
 * signature: undefined __stdcall16far TBitPool_Destroy(undefined4 * param_1, char param_2)
 * body: 1030:151a-1030:1544
 */

void __stdcall16far TBitPool_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1030_1564(param_1,0);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


