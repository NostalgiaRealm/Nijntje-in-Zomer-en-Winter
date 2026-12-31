
/* ==== FUN_1060_0657 @ 1060:0657 ==== 
 * signature: undefined __stdcall16far FUN_1060_0657(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 1060:0657-1060:067c
 */

void __stdcall16far
FUN_1060_0657(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  puVar1 = (undefined2 *)param_5;
  *param_5 = param_4;
  puVar1[1] = param_3;
  puVar1[2] = param_2;
  puVar1[3] = param_1;
  return;
}


