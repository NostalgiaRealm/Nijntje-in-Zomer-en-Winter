
/* ==== FUN_1038_3931 @ 1038:3931 ==== 
 * signature: undefined __stdcall16far FUN_1038_3931(undefined4 param_1, undefined4 param_2)
 * body: 1038:3931-1038:396c
 */

void __stdcall16far FUN_1038_3931(undefined4 param_1,long param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    FUN_1038_2a64(*(undefined4 *)((int)param_1 + 0x1a),0,0);
  }
  else {
    FUN_1038_2a64(*(undefined4 *)((int)param_1 + 0x1a),*(int *)((int)param_2 + 0x1a),
                  *(int *)((int)param_2 + 0x1c));
  }
  return;
}


