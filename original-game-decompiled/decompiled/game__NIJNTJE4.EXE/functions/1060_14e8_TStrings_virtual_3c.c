
/* ==== TStrings_virtual_3c @ 1060:14e8 ==== 
 * signature: byte * __stdcall16far TStrings_virtual_3c(undefined4 * param_1)
 * body: 1060:14e8-1060:15b4
 */

byte * __stdcall16far TStrings_virtual_3c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_116 [2];
  byte local_114;
  uint local_16;
  undefined4 local_14;
  uint local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  byte *local_6;
  undefined2 local_4;
  
  local_8 = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  uVar3 = (*(code *)*puVar1)();
  for (local_e = 0; local_c = (int)uVar3, local_e < local_c; local_e = local_e + 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)();
    uVar3 = CONCAT22(extraout_DX,local_c);
    local_a = local_114 + 2;
    if (-local_8 - 0x10U < local_a) break;
    local_8 = local_8 + local_a;
  }
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  local_c = (int)uVar3;
  local_6 = (byte *)FUN_1068_0bba(local_8);
  local_14 = (byte *)CONCAT22(uVar2,local_6);
  local_16 = local_e - 1;
  local_4 = uVar2;
  if (local_16 < 0x8000) {
    local_10 = 0;
    while( true ) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_116);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      pbVar5 = local_14;
      (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,local_10);
      local_14 = FUN_1060_11fa(pbVar4,pbVar5);
      if (local_10 == local_16) break;
      local_10 = local_10 + 1;
    }
  }
  *local_14 = 0;
  return (byte *)CONCAT22(local_4,local_6);
}


