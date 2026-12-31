
/* ==== TIniFile_Destroy @ 1010:2433 ==== 
 * signature: undefined __stdcall16far TIniFile_Destroy(undefined4 param_1, char param_2)
 * body: 1010:2433-1010:245b
 */

void __stdcall16far TIniFile_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0c4e(CONCAT22(*(undefined2 *)((int)param_1 + 6),*(undefined2 *)((int)param_1 + 4)));
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


