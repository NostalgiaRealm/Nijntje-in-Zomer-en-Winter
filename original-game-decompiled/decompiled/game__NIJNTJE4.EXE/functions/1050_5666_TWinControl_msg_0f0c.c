
/* ==== TWinControl_msg_0f0c @ 1050:5666 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0c(undefined4 param_1)
 * body: 1050:5666-1050:56b1
 */

void __stdcall16far TWinControl_msg_0f0c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(char *)(iVar2 + 0x2a) == '\0') &&
     (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0)) {
    FUN_1050_3705(iVar2,uVar3,'\0');
  }
  uVar1 = FUN_1050_64ad(param_1);
  if ((char)uVar1 != '\0') {
    if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
      ENABLEWINDOW(0x1050,(int)*(char *)(iVar2 + 0x2a));
    }
  }
  return;
}


