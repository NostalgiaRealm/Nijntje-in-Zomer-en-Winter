
/* ==== FUN_1058_35a3 @ 1058:35a3 ==== 
 * signature: undefined __stdcall16far FUN_1058_35a3(undefined4 param_1, undefined4 param_2)
 * body: 1058:35a3-1058:35d0
 */

void __stdcall16far FUN_1058_35a3(undefined4 param_1,long param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x116) = (undefined2)param_2;
  *(undefined2 *)((int)param_1 + 0x118) = param_2._2_2_;
  if (param_2 != 0) {
    FUN_1038_2ddb(param_2,'\0');
  }
  return;
}


