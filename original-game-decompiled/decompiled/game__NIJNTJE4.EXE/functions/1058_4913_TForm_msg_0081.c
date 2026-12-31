
/* ==== TForm_msg_0081 @ 1058:4913 ==== 
 * signature: undefined __stdcall16far TForm_msg_0081(undefined4 * param_1)
 * body: 1058:4913-1058:494d
 */

void __stdcall16far TForm_msg_0081(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1058_3609(param_1,(undefined4 *)
                        CONCAT22(*(undefined2 *)((int)puVar2 + 0x102),
                                 *(undefined4 **)(puVar2 + 0x40)));
  if ((*(byte *)(puVar2 + 6) & 0x10) == 0) {
    FUN_1058_482d((int)&stack0xfffe);
  }
  return;
}


