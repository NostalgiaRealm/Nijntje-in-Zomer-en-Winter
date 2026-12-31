
/* ==== TForm_virtual_1c @ 1058:4ca7 ==== 
 * signature: undefined __stdcall16far TForm_virtual_1c(undefined4 * param_1, byte * param_2)
 * body: 1058:4ca7-1058:4cd9
 */

void __stdcall16far TForm_virtual_1c(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_virtual_1c(param_1,param_2);
  if (*(int *)((int)puVar2 + 0x11a) != 0 || *(int *)(puVar2 + 0x47) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x11a) + 4);
    (*(code *)*puVar1)();
  }
  return;
}


