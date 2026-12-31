
/* ==== FUN_1060_2e51 @ 1060:2e51 ==== 
 * signature: undefined __stdcall16far FUN_1060_2e51(undefined4 param_1)
 * body: 1060:2e51-1060:2eb4
 */

void __stdcall16far FUN_1060_2e51(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined2 *)*(undefined2 **)*(undefined4 *)(iVar3 + 4);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)(iVar3 + 0x10) = uVar2;
  if (*(int *)(iVar3 + 0x10) == 0) {
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_07eb(0xf003,pbVar6);
    puVar5 = (undefined4 *)FUN_1068_13a3("\nEReadError",'\x01',pbVar6);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar5);
  }
  *(undefined2 *)(iVar3 + 0xe) = 0;
  return;
}


