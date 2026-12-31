
/* ==== FUN_1020_3061 @ 1020:3061 ==== 
 * signature: undefined4 __stdcall16far FUN_1020_3061(undefined4 param_1, char param_2)
 * body: 1020:3061-1020:30a5
 */

undefined4 __stdcall16far FUN_1020_3061(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1068_288e();
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3924((int)param_1,uVar1,'\0');
  *(undefined2 *)((int)param_1 + 0x12) = 0xffff;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


