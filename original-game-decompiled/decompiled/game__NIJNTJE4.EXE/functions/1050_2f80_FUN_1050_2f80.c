
/* ==== FUN_1050_2f80 @ 1050:2f80 ==== 
 * signature: undefined __stdcall16near FUN_1050_2f80(undefined2 param_1, undefined4 param_2)
 * body: 1050:2f80-1050:3089
 */

void FUN_1050_2f80(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if (*(int *)(iVar4 + 0x96) == 0 && *(int *)(iVar4 + 0x98) == 0) {
    FUN_1050_3095();
    return;
  }
  puVar6 = (undefined4 *)FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  uVar8 = ZEXT24(DAT_1070_0c24);
  iVar1 = *(int *)((int)*(undefined4 *)(iVar4 + 0x96) + 8);
  DAT_1070_0c24 = &stack0xffe6;
  FUN_1060_105a(puVar6,iVar1);
  if (iVar1 - 1U < 0x8000) {
    local_6 = 0;
    while( true ) {
      uVar7 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 0x96),local_6);
      uVar3 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar2 = *(int *)((int)uVar7 + 0xa8);
      if ((-1 < iVar2) && (iVar2 < iVar1)) {
        FUN_1060_0f36(puVar6,(int)uVar7,uVar3,iVar2);
      }
      if (local_6 == iVar1 - 1U) break;
      local_6 = local_6 + 1;
    }
  }
  uVar5 = (int)uVar8;
  if (iVar1 - 1U < 0x8000) {
    local_6 = 0;
    while( true ) {
      uVar7 = FUN_1060_0d9f(puVar6,local_6);
      if ((int)uVar7 != 0 || (int)((ulong)uVar7 >> 0x10) != 0) {
        FUN_1050_6391(uVar7,local_6);
      }
      uVar5 = (int)uVar8;
      if (local_6 == iVar1 - 1U) break;
      local_6 = local_6 + 1;
    }
  }
  DAT_1070_0c24 = (undefined1 *)uVar5;
  FUN_1068_3953(puVar6);
  return;
}


