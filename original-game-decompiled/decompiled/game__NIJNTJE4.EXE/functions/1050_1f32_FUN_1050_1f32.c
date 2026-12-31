
/* ==== FUN_1050_1f32 @ 1050:1f32 ==== 
 * signature: uint __stdcall16far FUN_1050_1f32(undefined4 * param_1, byte param_2)
 * body: 1050:1f32-1050:1f65
 */

uint __stdcall16far FUN_1050_1f32(undefined4 *param_1,byte param_2)

{
  undefined2 in_AX;
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar1 = CONCAT11((char)((uint)in_AX >> 8),*(byte *)(puVar2 + 0xb));
  if (*(byte *)(puVar2 + 0xb) != param_2) {
    *(byte *)(puVar2 + 0xb) = param_2;
    uVar1 = 0;
    if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
      uVar4 = FUN_1050_246e(param_1);
      uVar1 = (uint)uVar4;
    }
  }
  return uVar1;
}


