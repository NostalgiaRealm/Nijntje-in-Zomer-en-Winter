
/* ==== FUN_1048_2148 @ 1048:2148 ==== 
 * signature: undefined __stdcall16far FUN_1048_2148(undefined4 * param_1, byte param_2)
 * body: 1048:2148-1048:21e0
 */

void __stdcall16far FUN_1048_2148(undefined4 *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_104 [257];
  byte local_3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  local_3 = ~*(byte *)((int)puVar2 + 6) & param_2;
  if (local_3 != 0) {
    if ((local_3 & 1) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x14);
      (*(code *)*puVar1)();
      if (*(int *)(puVar2 + 1) == 0) {
        pbVar5 = (byte *)CONCAT22(unaff_SS,local_104);
        FUN_1068_07eb(0xf021,pbVar5);
        puVar4 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar5);
        FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar4);
      }
    }
    if ((local_3 & 2) != 0) {
      FUN_1048_2229(param_1);
    }
    if ((local_3 & 4) != 0) {
      FUN_1048_2267(param_1);
    }
    if ((local_3 & 8) != 0) {
      FUN_1048_22a3(param_1);
    }
    *(byte *)((int)puVar2 + 6) = *(byte *)((int)puVar2 + 6) | local_3;
  }
  return;
}


