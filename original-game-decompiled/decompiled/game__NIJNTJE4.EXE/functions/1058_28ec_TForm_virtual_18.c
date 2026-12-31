
/* ==== TForm_virtual_18 @ 1058:28ec ==== 
 * signature: undefined __stdcall16near TForm_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1058:28ec-1058:2a43
 */

void TForm_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  FUN_1050_3678(param_2);
  DAT_1070_0c24 = &stack0xfff4;
  *(undefined2 *)((int)puVar3 + 0x11e) = 0;
  *(undefined2 *)(puVar3 + 0x48) = 0;
  *(undefined2 *)((int)puVar3 + 0x122) = 0;
  TWinControl_virtual_18(0x1050,param_2,param_3,param_4);
  if ((*(int *)(puVar3 + 0x45) != 0) && (0 < *(int *)((int)puVar3 + 0x122))) {
    if (*(int *)(puVar3 + 0x45) != *(int *)((int)DAT_1070_1082 + 0x1e)) {
      param_4 = FUN_1048_10eb(puVar3[0xd]);
      uVar1 = MULDIV(0x1048,*(undefined2 *)(puVar3 + 0x45),
                     *(undefined2 *)((int)DAT_1070_1082 + 0x1e));
      FUN_1048_1104(puVar3[0xd],uVar1);
      *(undefined2 *)(puVar3 + 0x45) = *(undefined2 *)((int)DAT_1070_1082 + 0x1e);
    }
    iVar2 = FUN_1058_2aca(param_2);
    if (*(int *)((int)puVar3 + 0x122) != iVar2) {
      FUN_1058_234b(param_2,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      FUN_1050_5cfd(param_2);
      uVar1 = MULDIV(0x1050,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      *(undefined2 *)((int)puVar3 + 0x11e) = uVar1;
      uVar1 = MULDIV(0x13a0,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      *(undefined2 *)(puVar3 + 0x48) = uVar1;
    }
  }
  if (0 < *(int *)((int)puVar3 + 0x11e)) {
    FUN_1050_18ce(param_2,*(undefined2 *)((int)puVar3 + 0x11e));
  }
  if (0 < *(int *)(puVar3 + 0x48)) {
    FUN_1050_1919(param_2,*(undefined2 *)(puVar3 + 0x48));
  }
  DAT_1070_0c24 = (undefined1 *)param_4;
  FUN_1050_3687(param_2);
  return;
}


