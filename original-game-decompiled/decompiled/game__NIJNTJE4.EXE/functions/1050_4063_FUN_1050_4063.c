
/* ==== FUN_1050_4063 @ 1050:4063 ==== 
 * signature: uint __stdcall16far FUN_1050_4063(undefined4 * param_1)
 * body: 1050:4063-1050:4138;1050:4154-1050:4157
 */

uint __stdcall16far FUN_1050_4063(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 in_AX;
  byte bVar4;
  uint uVar3;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined2 uStack_10;
  uint local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  bVar4 = (byte)((uint)in_AX >> 8);
  if (((*(char *)((int)puVar5 + 0x29) == '\0') && ((*(byte *)(puVar5 + 6) & 0x10) == 0)) ||
     ((*(byte *)(puVar5 + 10) & 8) != 0)) {
    local_6 = (uint)bVar4 << 8;
  }
  else {
    local_6 = CONCAT11(bVar4,1);
  }
  cVar2 = (char)local_6;
  if (cVar2 != '\0') {
    if (*(int *)((int)puVar5 + 0xa2) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x54);
      uStack_10 = 0x40a5;
      (*(code *)*puVar1)();
    }
    local_6 = 0;
    if (*(int *)((int)puVar5 + 0x96) != 0 || *(int *)(puVar5 + 0x26) != 0) {
      uVar3 = *(int *)((int)*(undefined4 *)((int)puVar5 + 0x96) + 8) - 1;
      local_6 = 0;
      if (uVar3 < 0x8000) {
        local_6 = 0;
        while( true ) {
          uStack_10 = unaff_CS;
          puVar7 = (undefined4 *)
                   FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar5 + 0x96),local_6);
          unaff_CS = 0x1050;
          uStack_10 = 0x40ed;
          FUN_1050_4063(puVar7);
          if (local_6 == uVar3) break;
          local_6 = local_6 + 1;
        }
      }
    }
  }
  if ((*(int *)((int)puVar5 + 0xa2) != 0) &&
     (local_6 = CONCAT11((char)(local_6 >> 8),*(char *)((int)puVar5 + 0xa7)),
     *(char *)((int)puVar5 + 0xa7) != cVar2)) {
    *(char *)((int)puVar5 + 0xa7) = cVar2;
    uStack_10 = DAT_1070_0c24;
    DAT_1070_0c24 = &uStack_10;
    uVar8 = FUN_1050_246e(param_1);
    local_6 = (uint)uVar8;
    DAT_1070_0c24 = (undefined2 *)uStack_10;
  }
  return local_6;
}


