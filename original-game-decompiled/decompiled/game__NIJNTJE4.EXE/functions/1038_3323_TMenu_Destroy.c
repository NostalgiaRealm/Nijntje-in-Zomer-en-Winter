
/* ==== TMenu_Destroy @ 1038:3323 ==== 
 * signature: undefined __stdcall16far TMenu_Destroy(undefined4 param_1, char param_2)
 * body: 1038:3323-1038:334f
 */

void __stdcall16far TMenu_Destroy(undefined4 param_1,char param_2)

{
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)param_1 + 0x1a));
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


