
/* ==== TControl_msg_0f0b @ 1050:2ca1 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f0b(undefined4 param_1)
 * body: 1050:2ca1-1050:2cd2
 */

void __stdcall16far TControl_msg_0f0b(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    if ((*(char *)(iVar2 + 0x29) == '\0') || ((*(byte *)(iVar2 + 0x26) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_1050_21b3(param_1,cVar1,'\x01');
  }
  return;
}


