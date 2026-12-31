
/* ==== TForm_msg_0117 @ 1058:4a0c ==== 
 * signature: undefined __stdcall16far TForm_msg_0117(undefined4 param_1)
 * body: 1058:4a0c-1058:4a37
 */

void __stdcall16far TForm_msg_0117(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    FUN_1038_353a(*(undefined4 *)(iVar1 + 0x100));
  }
  return;
}


