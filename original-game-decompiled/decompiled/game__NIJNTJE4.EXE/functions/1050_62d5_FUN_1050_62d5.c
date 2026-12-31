
/* ==== FUN_1050_62d5 @ 1050:62d5 ==== 
 * signature: uint __stdcall16far FUN_1050_62d5(undefined4 * param_1, byte param_2)
 * body: 1050:62d5-1050:6306
 */

uint __stdcall16far FUN_1050_62d5(undefined4 *param_1,byte param_2)

{
  undefined2 in_AX;
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar1 = CONCAT11((char)((uint)in_AX >> 8),*(byte *)((int)puVar2 + 0xa5));
  if (*(byte *)((int)puVar2 + 0xa5) != param_2) {
    *(byte *)((int)puVar2 + 0xa5) = param_2;
    *(undefined1 *)((int)puVar2 + 0xa6) = 0;
    uVar4 = FUN_1050_246e(param_1);
    uVar1 = (uint)uVar4;
  }
  return uVar1;
}


