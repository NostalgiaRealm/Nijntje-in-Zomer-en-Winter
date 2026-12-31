
/* ==== TForm_msg_0018 @ 1058:4e28 ==== 
 * signature: undefined __stdcall16far TForm_msg_0018(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4e28-1058:4ee1
 */

void __stdcall16far TForm_msg_0018(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  iVar3 = *(int *)((int)param_2 + 4);
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar3 == 1) {
    uVar2 = FUN_1050_626c(param_1);
    iVar3 = ISICONIC(0x1050,uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_1050_626c(param_1);
      iVar3 = ISZOOMED(0x1050,uVar2);
      if (iVar3 == 0) {
        *(undefined1 *)((int)puVar4 + 0xef) = 1;
      }
      else {
        *(undefined1 *)((int)puVar4 + 0xef) = 3;
      }
    }
    else {
      *(undefined1 *)((int)puVar4 + 0xef) = 2;
    }
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x13a0,param_1,param_2);
  }
  else if (iVar3 == 3) {
    if (*(char *)((int)puVar4 + 0xef) != '\0') {
      FUN_1050_626c(param_1);
      SHOWWINDOW();
      *(undefined1 *)((int)puVar4 + 0xef) = 0;
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


