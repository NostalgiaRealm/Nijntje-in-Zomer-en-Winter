
/* ==== TPopupMenu_Destroy @ 1038:3cd8 ==== 
 * signature: undefined __stdcall16far TPopupMenu_Destroy(undefined4 param_1, char param_2)
 * body: 1038:3cd8-1038:3d07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_Destroy(undefined4 param_1,char param_2)

{
  FUN_1038_3c4e(_DAT_1070_105c,(int)param_1,param_1._2_2_);
  TMenu_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


