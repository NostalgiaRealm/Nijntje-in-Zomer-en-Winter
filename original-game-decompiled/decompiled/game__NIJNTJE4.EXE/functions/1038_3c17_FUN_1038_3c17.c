
/* ==== FUN_1038_3c17 @ 1038:3c17 ==== 
 * signature: undefined __stdcall16far FUN_1038_3c17(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:3c17-1038:3c4d
 */

void __stdcall16far FUN_1038_3c17(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 2) == 0) {
    uVar1 = FUN_1058_1554();
    *(undefined2 *)((undefined4 *)param_1 + 3) = uVar1;
  }
  FUN_1060_0bfa(param_1,param_2,param_3);
  return;
}


