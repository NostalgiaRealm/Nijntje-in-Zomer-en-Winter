
/* ==== FUN_1058_343c @ 1058:343c ==== 
 * signature: uint __stdcall16far FUN_1058_343c(undefined4 * param_1, byte param_2)
 * body: 1058:343c-1058:34db
 */

uint __stdcall16far FUN_1058_343c(undefined4 *param_1,byte param_2)

{
  char cVar1;
  undefined2 in_AX;
  uint uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar2 = CONCAT11((char)((uint)in_AX >> 8),*(byte *)((int)puVar4 + 0xf2));
  if (*(byte *)((int)puVar4 + 0xf2) != param_2) {
    if ((param_2 == 1) && (*(char *)((int)puVar4 + 0xf3) == '\0')) {
      uVar2 = FUN_1058_37bc(param_1,'\x01');
    }
    uVar3 = (undefined1)(uVar2 >> 8);
    if ((*(byte *)(puVar4 + 6) & 0x10) == 0) {
      FUN_1050_3fa1(param_1);
      uVar3 = extraout_AH;
    }
    cVar1 = *(char *)((int)puVar4 + 0xf2);
    uVar2 = CONCAT11(uVar3,param_2);
    *(byte *)((int)puVar4 + 0xf2) = param_2;
    if (((param_2 == 2) || (cVar1 == '\x02')) && (*(char *)((int)puVar4 + 0xa5) == '\0')) {
      uVar6 = FUN_1058_3876(param_1);
      uVar6 = FUN_1050_1ed5(param_1,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
      uVar2 = (uint)uVar6;
    }
    if ((*(byte *)(puVar4 + 6) & 0x10) == 0) {
      uVar2 = FUN_1050_4158(param_1);
    }
    if (param_2 == 1) {
      uVar2 = FUN_1058_2e70(param_1,'\x01');
    }
  }
  return uVar2;
}


