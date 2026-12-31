
/* ==== FUN_1030_2e79 @ 1030:2e79 ==== 
 * signature: undefined __stdcall16far FUN_1030_2e79(undefined4 * param_1, char param_2)
 * body: 1030:2e79-1030:2e9d
 */

void __stdcall16far FUN_1030_2e79(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x97) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x97) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


