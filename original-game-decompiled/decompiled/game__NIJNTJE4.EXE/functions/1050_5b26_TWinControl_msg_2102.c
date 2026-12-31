
/* ==== TWinControl_msg_2102 @ 1050:5b26 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2102(undefined4 * param_1, undefined4 param_2)
 * body: 1050:5b26-1050:5b99
 */

void __stdcall16far TWinControl_msg_2102(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) {
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (int)param_2;
    uVar3 = FUN_1050_246e(param_1);
    if ((uVar3 & 0x80) == 0) {
      *(undefined2 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 10) = 0;
      puVar4 = (undefined4 *)FUN_1058_170f(param_1);
      uVar5 = FUN_1050_246e(puVar4);
      *(undefined2 *)(iVar1 + 8) = (int)uVar5;
      *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar5 >> 0x10);
    }
  }
  return;
}


