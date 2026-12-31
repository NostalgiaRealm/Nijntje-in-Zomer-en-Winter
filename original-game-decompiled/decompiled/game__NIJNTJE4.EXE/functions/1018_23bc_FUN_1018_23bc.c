
/* ==== FUN_1018_23bc @ 1018:23bc ==== 
 * signature: undefined __stdcall16far FUN_1018_23bc(undefined4 param_1)
 * body: 1018:23bc-1018:2404
 */

void __stdcall16far FUN_1018_23bc(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xea) + 8);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xea) + 0x10);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 < 1) {
    *(undefined2 *)(iVar3 + 0xee) = 0xffff;
  }
  else {
    *(undefined2 *)(iVar3 + 0xee) = 0;
  }
  return;
}


