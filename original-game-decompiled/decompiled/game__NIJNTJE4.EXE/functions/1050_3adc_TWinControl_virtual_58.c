
/* ==== TWinControl_virtual_58 @ 1050:3adc ==== 
 * signature: byte * __stdcall16far TWinControl_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1050:3adc-1050:3c3a
 */

byte * __stdcall16far TWinControl_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *pbVar7;
  byte *pbVar8;
  byte local_106 [256];
  undefined2 *local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1068_38cc(0,0x74,(undefined1 *)param_2);
  puVar4 = (undefined2 *)param_2;
  local_6 = param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar2 = *(undefined2 *)((int)puVar3 + 0x32);
  *param_2 = *(undefined2 *)(puVar3 + 0xc);
  puVar4[1] = uVar2;
  puVar4[2] = 0;
  puVar4[3] = 0x4400;
  if ((*(byte *)((int)puVar3 + 0x26) & 1) != 0) {
    uVar1 = puVar4[3];
    puVar4[2] = puVar4[2];
    puVar4[3] = uVar1 | 0x200;
  }
  if (((*(byte *)(puVar3 + 6) & 0x10) == 0) && (*(char *)((int)puVar3 + 0x2a) == '\0')) {
    uVar1 = puVar4[3];
    puVar4[2] = puVar4[2];
    puVar4[3] = uVar1 | 0x800;
  }
  if (*(char *)(puVar3 + 0x29) != '\0') {
    uVar1 = puVar4[3];
    puVar4[2] = puVar4[2];
    puVar4[3] = uVar1 | 1;
  }
  puVar4[6] = *(undefined2 *)((int)puVar3 + 0x1e);
  puVar4[7] = *(undefined2 *)(puVar3 + 8);
  puVar4[8] = *(undefined2 *)((int)puVar3 + 0x22);
  puVar4[9] = *(undefined2 *)(puVar3 + 9);
  puVar4[10] = 0;
  if (*(int *)((int)puVar3 + 0x1a) != 0 || *(int *)(puVar3 + 7) != 0) {
    uVar2 = FUN_1050_626c((undefined4 *)*(undefined4 *)((int)puVar3 + 0x1a));
    ((undefined2 *)local_6)[10] = uVar2;
  }
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  puVar4 = (undefined2 *)local_6;
  puVar4[0xd] = 0xb;
  puVar4[0xe] = 0x3d8;
  puVar4[0xf] = 0x13a0;
  uVar2 = LOADCURSOR();
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  puVar4 = (undefined2 *)local_6;
  puVar4[0x14] = uVar2;
  puVar4[0x15] = 0;
  pbVar8 = (byte *)(puVar4 + 0x1a);
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_106);
  FUN_1068_3ac1(*param_1,pbVar7);
  pbVar7 = FUN_1068_0a77(pbVar7,(byte *)CONCAT22(uVar5,pbVar8));
  return pbVar7;
}


