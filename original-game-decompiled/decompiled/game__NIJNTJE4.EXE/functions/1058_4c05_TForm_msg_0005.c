
/* ==== TForm_msg_0005 @ 1058:4c05 ==== 
 * signature: undefined __stdcall16far TForm_msg_0005(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4c05-1058:4c95
 */

void __stdcall16far TForm_msg_0005(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 0x11a) != 0 || *(int *)(puVar3 + 0x47) != 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x11a) + 8);
    (*(code *)*puVar2)();
  }
  TScrollingWinControl_msg_0005(param_1);
  if ((*(byte *)(puVar3 + 6) & 0x10) == 0) {
    iVar1 = *(int *)((int)param_2 + 2);
    if (iVar1 == 0) {
      *(undefined1 *)((int)puVar3 + 0xee) = 0;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)((int)puVar3 + 0xee) = 1;
    }
    else if (iVar1 == 2) {
      *(undefined1 *)((int)puVar3 + 0xee) = 2;
    }
  }
  if ((*(byte *)(puVar3 + 6) & 1) == 0) {
    FUN_1068_3a3e();
  }
  FUN_1058_1fe0(param_1);
  return;
}


