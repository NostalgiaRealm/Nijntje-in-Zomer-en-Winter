
/* ==== TIcon_Destroy @ 1048:63ac ==== 
 * signature: undefined __stdcall16far TIcon_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:63ac-1048:63d8
 */

void __stdcall16far TIcon_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1048_526a((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


