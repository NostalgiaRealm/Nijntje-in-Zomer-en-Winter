
/* ==== FUN_1020_359c @ 1020:359c ==== 
 * signature: undefined2 __stdcall16far FUN_1020_359c(undefined4 param_1)
 * body: 1020:359c-1020:35cb
 */

undefined2 __stdcall16far FUN_1020_359c(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x12) == -1) {
    FUN_1020_37de(param_1);
  }
  return *(undefined2 *)((int)param_1 + 0x12);
}


