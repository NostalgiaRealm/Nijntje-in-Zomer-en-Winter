
/* ==== FUN_1058_2e48 @ 1058:2e48 ==== 
 * signature: undefined __stdcall16far FUN_1058_2e48(undefined4 * param_1, undefined2 param_2)
 * body: 1058:2e48-1058:2e6f
 */

void __stdcall16far FUN_1058_2e48(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((undefined4 *)param_1 + 10) & 8) == 0) {
    FUN_1050_1919(param_1,param_2);
  }
  else {
    *(undefined2 *)((undefined4 *)param_1 + 0x48) = param_2;
  }
  return;
}


