
/* ==== TControl_dyn_ffff @ 1050:1a69 ==== 
 * signature: undefined __stdcall16far TControl_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:1a69-1050:1b50
 */

void __stdcall16far TControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  MULDIV(unaff_CS,param_2,param_3);
  MULDIV(0x13a0,param_2,param_3);
  if (((*(byte *)((int)puVar2 + 0x27) & 1) == 0) || ((*(byte *)(puVar2 + 6) & 1) != 0)) {
    MULDIV(0x13a0,param_2,param_3);
  }
  if (((*(byte *)((int)puVar2 + 0x27) & 2) == 0) || ((*(byte *)(puVar2 + 6) & 1) != 0)) {
    MULDIV(0x13a0,param_2,param_3);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)();
  if (*(char *)((int)puVar2 + 0x2b) == '\0') {
    FUN_1048_119e(puVar2[0xd]);
    MULDIV(0x1048,param_2,param_3);
    FUN_1048_11c7(puVar2[0xd]);
  }
  return;
}


