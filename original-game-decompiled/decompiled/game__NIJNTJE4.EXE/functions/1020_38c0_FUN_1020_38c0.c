
/* ==== FUN_1020_38c0 @ 1020:38c0 ==== 
 * signature: undefined __stdcall16far FUN_1020_38c0(undefined4 param_1)
 * body: 1020:38c0-1020:38e8
 */

void __stdcall16far FUN_1020_38c0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar1 + 8));
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}


