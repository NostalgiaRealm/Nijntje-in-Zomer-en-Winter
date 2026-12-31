
/* ==== FUN_1038_2ae3 @ 1038:2ae3 ==== 
 * signature: undefined __stdcall16far FUN_1038_2ae3(undefined4 param_1, byte param_2, int param_3)
 * body: 1038:2ae3-1038:2b78
 */

void __stdcall16far FUN_1038_2ae3(undefined4 param_1,byte param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_1038_2e66(param_1);
  local_6 = iVar1 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      if ((int)local_4 < param_3) {
        uVar2 = FUN_1038_2e93(param_1,local_4);
        if (param_2 < *(byte *)((int)uVar2 + 0x32)) {
          pbVar3 = local_106;
          uVar5 = unaff_SS;
          FUN_1068_07eb(0xf037,(byte *)CONCAT22(unaff_SS,pbVar3));
          FUN_1038_1fb4((byte *)CONCAT22(uVar5,pbVar3));
        }
      }
      else {
        uVar2 = FUN_1038_2e93(param_1,local_4);
        if (*(byte *)((int)uVar2 + 0x32) < param_2) {
          bVar4 = param_2;
          uVar2 = FUN_1038_2e93(param_1,local_4);
          *(byte *)((int)uVar2 + 0x32) = bVar4;
        }
      }
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


