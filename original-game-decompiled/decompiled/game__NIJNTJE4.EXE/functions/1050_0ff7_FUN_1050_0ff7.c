
/* ==== FUN_1050_0ff7 @ 1050:0ff7 ==== 
 * signature: undefined __stdcall16near FUN_1050_0ff7(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1050:0ff7-1050:1049
 */

void FUN_1050_0ff7(char param_1,undefined4 *param_2,undefined2 param_3)

{
  DAT_1070_1066 = param_2;
  DAT_1070_1068 = param_3;
  DAT_1070_106a = 0;
  DAT_1070_106c = 0;
  GETCURSORPOS();
  DAT_1070_1076 = GETCURSOR(0x13a0);
  DAT_1070_1078 = param_1;
  FUN_1050_1fb3((undefined4 *)CONCAT22(DAT_1070_1068,DAT_1070_1066),'\x01');
  if (DAT_1070_1078 != '\0') {
    FUN_1050_0f3d(DAT_1070_106e,DAT_1070_1070);
  }
  return;
}


