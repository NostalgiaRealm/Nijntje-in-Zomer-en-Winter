
/* ==== TForm_msg_0f12 @ 1058:5449 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f12(undefined4 * param_1)
 * body: 1058:5449-1058:54a5
 */

void __stdcall16far TForm_msg_0f12(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if (((*(char *)((int)(undefined4 *)param_1 + 0xf2) == '\x01') &&
      (uVar3 = (undefined2)((ulong)DAT_1070_107e >> 0x10), iVar2 = (int)DAT_1070_107e,
      *(int *)(iVar2 + 0x20) != 0 || *(int *)(iVar2 + 0x22) != 0)) &&
     (*(int *)((int)*(undefined4 *)(iVar2 + 0x20) + 0x10e) != 0)) {
    SENDMESSAGE(unaff_CS,0,0,1,0x230);
  }
  return;
}


