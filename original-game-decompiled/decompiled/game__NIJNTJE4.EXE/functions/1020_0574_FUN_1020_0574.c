
/* ==== FUN_1020_0574 @ 1020:0574 ==== 
 * signature: undefined __stdcall16far FUN_1020_0574(undefined4 * param_1)
 * body: 1020:0574-1020:0597
 */

void __stdcall16far FUN_1020_0574(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0x1a) != 0 || *(int *)((undefined4 *)param_1 + 7) != 0)
  {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  }
  return;
}


