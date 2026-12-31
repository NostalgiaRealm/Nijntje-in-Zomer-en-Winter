
/* ==== TWinControl_msg_2106 @ 1050:5bc3 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2106(undefined4 param_1, undefined4 param_2)
 * body: 1050:5bc3-1050:5c14
 */

void __stdcall16far TWinControl_msg_2106(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((*(byte *)((int)param_1 + 0x18) & 0x10) == 0) {
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (int)param_2;
    if (*(int *)(iVar1 + 2) != 0x20) {
      puVar3 = (undefined4 *)FUN_1058_170f(param_1);
      uVar4 = FUN_1050_246e(puVar3);
      *(undefined2 *)(iVar1 + 8) = (int)uVar4;
      *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar4 >> 0x10);
    }
  }
  return;
}


