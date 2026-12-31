
/* ==== FUN_1048_491d @ 1048:491d ==== 
 * signature: undefined __stdcall16far FUN_1048_491d(undefined4 param_1)
 * body: 1048:491d-1048:4957
 */

void __stdcall16far FUN_1048_491d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1048_4770((undefined4 *)*(undefined4 *)(iVar1 + 0xe));
  uVar3 = FUN_1068_3924(0x71a,0x1048,'\x01');
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1048_4762(*(undefined4 *)(iVar1 + 0xe));
  return;
}


