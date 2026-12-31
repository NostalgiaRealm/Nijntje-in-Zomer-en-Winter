
/* ==== FUN_1048_2267 @ 1048:2267 ==== 
 * signature: undefined __stdcall16far FUN_1048_2267(undefined4 param_1)
 * body: 1048:2267-1048:22a2
 */

void __stdcall16far FUN_1048_2267(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1048_13de(*(undefined4 *)((int)param_1 + 0xb));
  SELECTOBJECT(0x1048,uVar2);
  uVar1 = *(undefined4 *)((int)param_1 + 0xb);
  SETROP2(0x13a0,*(undefined2 *)(*(char *)((int)uVar1 + 0x10) * 2 + 0x690));
  return;
}


