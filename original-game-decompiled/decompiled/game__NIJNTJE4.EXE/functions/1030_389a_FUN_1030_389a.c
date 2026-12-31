
/* ==== FUN_1030_389a @ 1030:389a ==== 
 * signature: undefined __stdcall16far FUN_1030_389a(undefined4 * param_1, int param_2)
 * body: 1030:389a-1030:38be
 */

void __stdcall16far FUN_1030_389a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0xeb) != param_2) {
    *(int *)((int)(undefined4 *)param_1 + 0xeb) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


