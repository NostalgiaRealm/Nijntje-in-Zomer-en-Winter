
/* ==== FUN_1030_1d24 @ 1030:1d24 ==== 
 * signature: undefined __stdcall16far FUN_1030_1d24(undefined4 param_1, char param_2)
 * body: 1030:1d24-1030:1d4d
 */

void __stdcall16far FUN_1030_1d24(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != *(char *)((int)param_1 + 0x18)) && ('\0' < param_2)) {
    FUN_1030_1ba1(param_1);
    *(char *)((int)param_1 + 0x18) = param_2;
  }
  return;
}


