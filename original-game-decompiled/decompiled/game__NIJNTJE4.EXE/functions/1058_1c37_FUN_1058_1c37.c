
/* ==== FUN_1058_1c37 @ 1058:1c37 ==== 
 * signature: undefined __stdcall16far FUN_1058_1c37(undefined4 param_1, int param_2)
 * body: 1058:1c37-1058:1d5b
 */

void __stdcall16far FUN_1058_1c37(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(byte *)((int)*(undefined4 *)(iVar5 + 4) + 0x18) & 2) == 0) {
    if (*(int *)(iVar5 + 0xe) < param_2) {
      param_2 = *(int *)(iVar5 + 0xe);
    }
    else if (param_2 < 0) {
      param_2 = 0;
    }
    bVar7 = *(char *)(iVar5 + 0x10) != '\0';
    if (param_2 != *(int *)(iVar5 + 10)) {
      iVar3 = *(int *)(iVar5 + 10);
      *(int *)(iVar5 + 10) = param_2;
      if (*(char *)(iVar5 + 0x10) == '\0') {
        FUN_1050_5e67(*(undefined4 *)(iVar5 + 4),0,iVar3 - param_2);
      }
      else {
        FUN_1050_5e67(*(undefined4 *)(iVar5 + 4),iVar3 - param_2,0);
      }
      uVar8 = FUN_1058_170f(CONCAT22(*(undefined2 *)(iVar5 + 6),*(undefined2 *)(iVar5 + 4)));
      iVar4 = (int)((ulong)uVar8 >> 0x10);
      iVar3 = (int)uVar8;
      if ((iVar3 != 0 || iVar4 != 0) &&
         (*(int *)(iVar3 + 0x106) != 0 || *(int *)(iVar3 + 0x108) != 0)) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x106);
        puVar1 = (undefined2 *)((int)*puVar2 + 4);
        (*(code *)*puVar1)((undefined4 *)&DAT_1070_1058,(undefined4 *)puVar2,
                           (int)((ulong)puVar2 >> 0x10));
      }
    }
    FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar5 + 4));
    iVar3 = GETSCROLLPOS(0x1050,bVar7);
    if (iVar3 != *(int *)(iVar5 + 10)) {
      FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar5 + 4));
      SETSCROLLPOS(0x1050,1,*(undefined2 *)(iVar5 + 10),bVar7);
    }
  }
  else {
    *(int *)(iVar5 + 10) = param_2;
  }
  return;
}


