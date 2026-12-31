
/* ==== FUN_1048_465c @ 1048:465c ==== 
 * signature: undefined __stdcall16far FUN_1048_465c(undefined4 param_1, undefined4 * param_2)
 * body: 1048:465c-1048:46bf
 */

void __stdcall16far FUN_1048_465c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_146 [256];
  undefined4 *local_46;
  byte local_42 [64];
  
  local_46 = param_2;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_146);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3ac1(*(undefined4 *)*(undefined4 *)((int)param_1 + 4),pbVar4);
  FUN_1068_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar4);
  puVar1 = (undefined2 *)((int)*local_46 + 4);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)local_46,
                     (int)((ulong)local_46 >> 0x10),local_42[0] + 1,0,local_42);
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_1 + 4);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x2c);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     param_2);
  return;
}


