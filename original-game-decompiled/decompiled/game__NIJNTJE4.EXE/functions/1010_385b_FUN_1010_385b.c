
/* ==== FUN_1010_385b @ 1010:385b ==== 
 * signature: undefined __stdcall16far FUN_1010_385b(undefined4 * param_1, char param_2)
 * body: 1010:385b-1010:3886
 */

void __stdcall16far FUN_1010_385b(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0x97)) {
    *(char *)((int)(undefined4 *)param_1 + 0x97) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  }
  return;
}


