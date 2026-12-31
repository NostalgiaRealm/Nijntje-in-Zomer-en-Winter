
/* ==== TWinControl_msg_0020 @ 1050:4dab ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0020(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4dab-1050:4ecc
 */

void __stdcall16far TWinControl_msg_0020(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_c;
  int local_a;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(int *)(iVar3 + 2) == *(int *)((int)puVar4 + 0xa2)) {
    if (*(int *)(iVar3 + 4) == 1) {
      if ((*(byte *)(puVar4 + 6) & 0x10) == 0) {
        local_4 = *(int *)((int)DAT_1070_1082 + 0x20);
        if (local_4 == 0) {
          GETCURSORPOS();
          uVar7 = FUN_1050_1a06(param_1,local_c,local_a);
          unaff_CS = 0x1050;
          puVar8 = FUN_1050_425b(param_1,'\0',(int)uVar7,(int)((ulong)uVar7 >> 0x10));
          iVar9 = (int)((ulong)puVar8 >> 0x10);
          if ((undefined4 *)puVar8 != (undefined4 *)0x0 || iVar9 != 0) {
            local_4 = *(int *)((undefined4 *)puVar8 + 0xf);
          }
          if (local_4 == 0) {
            local_4 = *(int *)(puVar4 + 0xf);
          }
        }
      }
      else {
        local_4 = -2;
      }
      if (local_4 != 0) {
        uVar6 = FUN_1058_5de3(DAT_1070_1082,local_4);
        SETCURSOR((undefined4 *)&DAT_1070_1058,uVar6);
        *(undefined2 *)(iVar3 + 8) = 1;
        *(undefined2 *)(iVar3 + 10) = 0;
        return;
      }
    }
    else if ((*(int *)(iVar3 + 4) == -2) && (*(int *)(iVar3 + 6) == 0x201)) {
      uVar5 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
      if (*(int *)((int)DAT_1070_107e + 0x1a) != 0) {
        uVar5 = *(undefined2 *)((int)DAT_1070_107e + 0x1a);
        uVar2 = GETLASTACTIVEPOPUP();
        iVar9 = 0x13a0;
        unaff_CS = 0x13a0;
        iVar3 = GETACTIVEWINDOW(0x13a0,uVar2,uVar5);
        if (iVar3 != iVar9) {
          FUN_1058_6aea(DAT_1070_107e);
          return;
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,(char)param_1,uVar6,param_2);
  return;
}


