
/* ==== TSpeedButton_Destroy @ 1030:2952 ==== 
 * signature: undefined __stdcall16far TSpeedButton_Destroy(undefined4 * param_1, char param_2)
 * body: 1030:2952-1030:299d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TSpeedButton_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0x24]);
  DAT_1070_0f68 = DAT_1070_0f68 + -1;
  if (DAT_1070_0f68 == 0) {
    FUN_1068_3953(_DAT_1070_0f64);
    _DAT_1070_0f64 = (undefined4 *)0x0;
  }
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


