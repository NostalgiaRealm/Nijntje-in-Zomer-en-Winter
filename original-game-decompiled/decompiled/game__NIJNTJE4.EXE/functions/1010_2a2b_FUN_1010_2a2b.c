
/* ==== FUN_1010_2a2b @ 1010:2a2b ==== 
 * signature: undefined __stdcall16far FUN_1010_2a2b(undefined4 * param_1, char param_2)
 * body: 1010:2a2b-1010:2a54
 */

void __stdcall16far FUN_1010_2a2b(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((undefined4 *)param_1 + 0x2f5)) {
    *(char *)((undefined4 *)param_1 + 0x2f5) = param_2;
    FUN_1050_2279(param_1);
  }
  return;
}


