
/* ==== FUN_1060_404c @ 1060:404c ==== 
 * signature: undefined __stdcall16far FUN_1060_404c(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1060:404c-1060:4074
 */

void __stdcall16far FUN_1060_404c(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar1 = (byte *)((undefined4 *)param_3 + 6);
  *pbVar1 = *pbVar1 | 4;
  puVar2 = (undefined2 *)((int)*param_3 + 0x28);
  (*(code *)*puVar2)();
  pbVar1 = (byte *)((undefined4 *)param_3 + 6);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


