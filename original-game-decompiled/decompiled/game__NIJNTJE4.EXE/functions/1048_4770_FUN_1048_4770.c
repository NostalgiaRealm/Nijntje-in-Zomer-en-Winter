
/* ==== FUN_1048_4770 @ 1048:4770 ==== 
 * signature: undefined __stdcall16far FUN_1048_4770(undefined4 * param_1)
 * body: 1048:4770-1048:47a6
 */

void __stdcall16far FUN_1048_4770(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(int *)((undefined4 *)param_1 + 1) = *(int *)((undefined4 *)param_1 + 1) + -1;
    if (*(int *)((undefined4 *)param_1 + 1) == 0) {
      if (*(int *)((int)(undefined4 *)param_1 + 6) != 0) {
        DELETEMETAFILE();
      }
      FUN_1068_3953(param_1);
    }
  }
  return;
}


