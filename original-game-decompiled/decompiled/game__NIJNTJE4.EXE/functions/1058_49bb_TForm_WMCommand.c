
/* ==== TForm_WMCommand @ 1058:49bb ==== 
 * signature: undefined __stdcall16far TForm_WMCommand(undefined4 * param_1, undefined4 param_2)
 * body: 1058:49bb-1058:4a0b
 */

void __stdcall16far TForm_WMCommand(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*(int *)((int)param_2 + 4) == 0) &&
      (*(int *)(puVar2 + 0x40) != 0 || *(int *)((int)puVar2 + 0x102) != 0)) &&
     (uVar1 = FUN_1038_34fe(puVar2[0x40]), (char)uVar1 != '\0')) {
    return;
  }
  TWinControl_WMCommand(param_1,param_2);
  return;
}


