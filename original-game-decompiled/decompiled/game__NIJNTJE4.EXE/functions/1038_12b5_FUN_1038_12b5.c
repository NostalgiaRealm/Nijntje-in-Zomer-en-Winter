
/* ==== FUN_1038_12b5 @ 1038:12b5 ==== 
 * signature: undefined __stdcall16far FUN_1038_12b5(undefined4 * param_1, char param_2)
 * body: 1038:12b5-1038:12d9
 */

void __stdcall16far FUN_1038_12b5(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined4 *)param_1 + 0x25) != param_2) {
    *(char *)((undefined4 *)param_1 + 0x25) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


