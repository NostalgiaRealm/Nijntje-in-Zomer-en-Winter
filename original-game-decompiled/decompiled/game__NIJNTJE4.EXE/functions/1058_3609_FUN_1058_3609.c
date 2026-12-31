
/* ==== FUN_1058_3609 @ 1058:3609 ==== 
 * signature: undefined __stdcall16far FUN_1058_3609(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:3609-1058:3767
 */

void __stdcall16far FUN_1058_3609(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined1 uVar10;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  if (*(int *)(puVar8 + 0x40) != 0 || *(int *)((int)puVar8 + 0x102) != 0) {
    FUN_1038_38b7((undefined4 *)puVar8[0x40],0);
  }
  uVar4 = *(undefined2 *)(puVar8 + 0x40);
  uVar5 = *(undefined2 *)((int)puVar8 + 0x102);
  *(undefined4 **)(puVar8 + 0x40) = (undefined4 *)param_2;
  *(undefined2 *)((int)puVar8 + 0x102) = param_2._2_2_;
  if ((param_2 == (undefined4 *)0x0) ||
     (((*(byte *)(puVar8 + 6) & 0x10) == 0 && (*(char *)((int)puVar8 + 0xed) == '\x03')))) {
    uVar7 = FUN_1050_64ad(param_1);
    if ((char)uVar7 != '\0') {
      FUN_1050_626c(param_1);
      SETMENU(0x1050,0);
    }
  }
  else if (((*(char *)((int)puVar8[0x40] + 0x2a) == '\0') &&
           (*(char *)((int)puVar8 + 0xf2) != '\x01')) || ((*(byte *)(puVar8 + 6) & 0x10) != 0)) {
    uVar7 = FUN_1050_64ad(param_1);
    if ((char)uVar7 != '\0') {
      puVar2 = (undefined4 *)puVar8[0x40];
      puVar1 = (undefined2 *)((int)*puVar2 + 0x34);
      uVar4 = (*(code *)*puVar1)(0x1050,(char)puVar2,(int)((ulong)puVar2 >> 0x10),uVar4,uVar5);
      uVar5 = FUN_1050_626c(param_1);
      uVar3 = (undefined1)uVar5;
      uVar10 = (undefined1)((uint)uVar5 >> 8);
      iVar6 = GETMENU(0x1050,uVar3,uVar4);
      if (iVar6 != CONCAT11(uVar10,uVar3)) {
        uVar4 = FUN_1050_626c(param_1);
        puVar2 = (undefined4 *)puVar8[0x40];
        puVar1 = (undefined2 *)((int)*puVar2 + 0x34);
        uVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                                   (char)uVar4);
        SETMENU(0x1050,uVar3);
      }
      uVar4 = FUN_1050_626c(param_1);
      FUN_1038_38b7(param_2,uVar4);
    }
  }
  else if ((*(char *)((int)puVar8 + 0xf2) != '\x01') &&
          (uVar7 = FUN_1050_64ad(param_1), (char)uVar7 != '\0')) {
    FUN_1050_626c(param_1);
    SETMENU(0x1050,0);
  }
  if (*(char *)((int)puVar8 + 0xf1) != '\0') {
    FUN_1058_4436(param_1,'\x01');
  }
  FUN_1058_34dc(param_1);
  return;
}


