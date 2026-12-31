
/* ==== FUN_1050_1cb8 @ 1050:1cb8 ==== 
 * signature: uint __stdcall16far FUN_1050_1cb8(undefined4 * param_1, byte param_2)
 * body: 1050:1cb8-1050:1ce1
 */

uint __stdcall16far FUN_1050_1cb8(undefined4 *param_1,byte param_2)

{
  byte bVar1;
  undefined2 in_AX;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  bVar1 = *(byte *)((int)(undefined4 *)param_1 + 0x2a);
  uVar2 = CONCAT11((char)((uint)in_AX >> 8),bVar1);
  if (bVar1 != param_2) {
    *(byte *)((int)(undefined4 *)param_1 + 0x2a) = param_2;
    uVar4 = FUN_1050_246e(param_1);
    uVar2 = (uint)uVar4;
  }
  return uVar2;
}


