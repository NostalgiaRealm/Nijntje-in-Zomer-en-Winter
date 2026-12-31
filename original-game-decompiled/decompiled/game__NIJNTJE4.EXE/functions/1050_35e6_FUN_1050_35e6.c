
/* ==== FUN_1050_35e6 @ 1050:35e6 ==== 
 * signature: undefined __stdcall16far FUN_1050_35e6(undefined4 * param_1)
 * body: 1050:35e6-1050:3663
 */

void __stdcall16far FUN_1050_35e6(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 uStack_1a;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uStack_1a = 0x35f4;
  uVar2 = FUN_1050_64ad(param_1);
  if ((char)uVar2 == '\0') {
    FUN_1050_3674();
    return;
  }
  if (*(int *)((int)puVar3 + 0xaa) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) | 0x10;
    FUN_1050_3674();
    return;
  }
  uStack_1a = 0x3616;
  FUN_1050_3678(param_1);
  uStack_1a = DAT_1070_0c24;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  DAT_1070_0c24 = (undefined4 *)&uStack_1a;
  puVar5 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar5);
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = param_1;
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,local_a);
  DAT_1070_0c24 = (undefined4 *)puVar5;
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xef;
  FUN_1050_3687(param_1);
  return;
}


