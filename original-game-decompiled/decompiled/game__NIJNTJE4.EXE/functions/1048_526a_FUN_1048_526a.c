
/* ==== FUN_1048_526a @ 1048:526a ==== 
 * signature: undefined __stdcall16far FUN_1048_526a(undefined4 * param_1)
 * body: 1048:526a-1048:52a6
 */

void __stdcall16far FUN_1048_526a(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(int *)((undefined4 *)param_1 + 1) = *(int *)((undefined4 *)param_1 + 1) + -1;
    if (*(int *)((undefined4 *)param_1 + 1) == 0) {
      FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6));
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      FUN_1068_3953(param_1);
    }
  }
  return;
}


