
/* ==== FUN_1010_2a55 @ 1010:2a55 ==== 
 * signature: undefined __stdcall16far FUN_1010_2a55(undefined4 * param_1, int param_2)
 * body: 1010:2a55-1010:2a7e
 */

void __stdcall16far FUN_1010_2a55(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)(undefined4 *)param_1 + 0xbdb)) {
    *(int *)((int)(undefined4 *)param_1 + 0xbdb) = param_2;
    FUN_1050_2279(param_1);
  }
  return;
}


