
/* ==== FUN_1018_2e98 @ 1018:2e98 ==== 
 * signature: uint __stdcall16far FUN_1018_2e98(undefined4 param_1, byte * param_2)
 * body: 1018:2e98-1018:2f20
 */

uint __stdcall16far FUN_1018_2e98(undefined4 param_1,byte *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte local_108 [256];
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_4 = 0xffff;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0xde) != 0 || *(int *)(iVar3 + 0xe0) != 0) &&
     (uVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 0xde) + 8) - 1, uVar2 < 0x8000)) {
    local_6 = 0;
    local_8 = uVar2;
    while( true ) {
      uVar5 = uVar2 == 0;
      pbVar7 = (byte *)CONCAT22(unaff_SS,local_108);
      uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_6);
      puVar1 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar6);
      FUN_1050_1d53(puVar1,pbVar7);
      FUN_1068_34f5(param_2,pbVar7);
      if ((bool)uVar5) break;
      if (local_6 == local_8) {
        return local_4;
      }
      uVar2 = local_6 + 1;
      local_6 = uVar2;
    }
    local_4 = local_6;
  }
  return local_4;
}


