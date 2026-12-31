
/* ==== TPaintBox_virtual_54 @ 1038:0f8a ==== 
 * signature: undefined __stdcall16far TPaintBox_virtual_54(undefined4 param_1)
 * body: 1038:0f8a-1038:102f
 */

void __stdcall16far TPaintBox_virtual_54(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_1f43(*(undefined4 *)(iVar2 + 0x8a));
  FUN_1048_1656(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x8a) + 0xf),
                *(undefined2 *)(iVar2 + 0x38),*(undefined2 *)(iVar2 + 0x3a));
  if ((*(byte *)(iVar2 + 0x18) & 0x10) != 0) {
    puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x8a);
    uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
    FUN_1048_1482(*(undefined4 *)((int)(undefined4 *)puVar1 + 0xb),1);
    FUN_1048_174e(*(undefined4 *)((int)(undefined4 *)puVar1 + 0xf),'\x01');
    FUN_1048_1db1(puVar1,*(undefined2 *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x22),0,0);
  }
  if (*(int *)(iVar2 + 0x90) != 0) {
    (*(code *)*(undefined2 *)(iVar2 + 0x8e))();
  }
  return;
}


