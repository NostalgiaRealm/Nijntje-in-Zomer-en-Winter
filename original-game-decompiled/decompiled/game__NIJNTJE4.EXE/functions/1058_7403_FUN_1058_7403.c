
/* ==== FUN_1058_7403 @ 1058:7403 ==== 
 * signature: uint __stdcall16far FUN_1058_7403(undefined4 param_1, byte param_2)
 * body: 1058:7403-1058:7471
 */

uint __stdcall16far FUN_1058_7403(undefined4 param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined2 in_AX;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = CONCAT11((char)((uint)in_AX >> 8),*(byte *)(iVar3 + 0x47));
  if (*(byte *)(iVar3 + 0x47) != param_2) {
    *(byte *)(iVar3 + 0x47) = param_2;
    if (*(char *)(iVar3 + 0x47) == '\0') {
      FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar3 + 0x43));
      uVar2 = 0;
      *(undefined2 *)(iVar3 + 0x43) = 0;
      *(undefined2 *)(iVar3 + 0x45) = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)DAT_1070_0932 + 0x2c);
      uVar5 = (*(code *)*puVar1)();
      *(undefined2 *)(iVar3 + 0x43) = (int)uVar5;
      *(undefined2 *)(iVar3 + 0x45) = (int)((ulong)uVar5 >> 0x10);
      uVar5 = FUN_1050_1ed5((undefined4 *)*(undefined4 *)(iVar3 + 0x43),*(int *)(iVar3 + 0x31),
                            *(int *)(iVar3 + 0x33));
      uVar2 = (uint)uVar5;
    }
  }
  return uVar2;
}


