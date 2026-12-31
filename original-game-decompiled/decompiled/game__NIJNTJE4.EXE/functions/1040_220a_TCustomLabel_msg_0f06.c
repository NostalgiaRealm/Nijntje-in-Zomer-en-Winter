
/* ==== TCustomLabel_msg_0f06 @ 1040:220a ==== 
 * signature: undefined __stdcall16far TCustomLabel_msg_0f06(undefined4 * param_1, undefined4 param_2)
 * body: 1040:220a-1040:2286
 */

void __stdcall16far TCustomLabel_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  byte *pbVar9;
  undefined1 uVar10;
  byte local_102 [256];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (((*(int *)((int)puVar4 + 0x8e) != 0 || *(int *)(puVar4 + 0x24) != 0) &&
      (*(char *)((int)puVar4 + 0x2a) != '\0')) && (*(char *)((int)puVar4 + 0x95) != '\0')) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    iVar5 = (int)param_2;
    uVar10 = (undefined1)*(undefined2 *)(iVar5 + 2);
    pbVar9 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1050_1d53(param_1,pbVar9);
    uVar3 = FUN_1058_16a6(pbVar9,uVar10);
    if ((char)uVar3 != '\0') {
      puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x8e);
      uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
      uVar6 = FUN_1050_6177((int)(undefined4 *)puVar2,uVar8);
      if ((char)uVar6 != '\0') {
        puVar1 = (undefined2 *)((int)*puVar2 + 0x78);
        (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,uVar8);
        *(undefined2 *)(iVar5 + 8) = 1;
        *(undefined2 *)(iVar5 + 10) = 0;
      }
    }
  }
  return;
}


