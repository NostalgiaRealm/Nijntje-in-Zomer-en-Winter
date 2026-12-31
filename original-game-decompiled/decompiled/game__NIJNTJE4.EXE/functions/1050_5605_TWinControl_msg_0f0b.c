
/* ==== TWinControl_msg_0f0b @ 1050:5605 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0b(undefined4 * param_1)
 * body: 1050:5605-1050:5639
 */

void __stdcall16far TWinControl_msg_0f0b(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar1 + 0x29) == '\0') &&
     (*(int *)((int)puVar1 + 0x1a) != 0 || *(int *)(puVar1 + 7) != 0)) {
    FUN_1050_3705(puVar1,uVar2,'\0');
  }
  if ((*(byte *)(puVar1 + 6) & 0x10) == 0) {
    FUN_1050_4158(param_1);
  }
  return;
}


