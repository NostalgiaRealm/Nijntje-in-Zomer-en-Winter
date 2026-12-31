
/* ==== FUN_1030_361d @ 1030:361d ==== 
 * signature: undefined __stdcall16far FUN_1030_361d(undefined4 * param_1, char param_2)
 * body: 1030:361d-1030:3641
 */

void __stdcall16far FUN_1030_361d(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((undefined4 *)param_1 + 0x3a)) {
    *(char *)((undefined4 *)param_1 + 0x3a) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


