
/* ==== TForm_msg_0007 @ 1058:4cda ==== 
 * signature: undefined __stdcall16far TForm_msg_0007(undefined4 * param_1)
 * body: 1058:4cda-1058:4d10
 */

void __stdcall16far TForm_msg_0007(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if (*(int *)((int)puVar2 + 0x11a) != 0 || *(int *)(puVar2 + 0x47) != 0) {
    puVar1 = (undefined2 *)*(undefined2 **)*(undefined4 *)((int)puVar2 + 0x11a);
    (*(code *)*puVar1)();
  }
  return;
}


