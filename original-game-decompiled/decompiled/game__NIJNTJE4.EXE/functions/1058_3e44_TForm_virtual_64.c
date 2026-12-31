
/* ==== TForm_virtual_64 @ 1058:3e44 ==== 
 * signature: undefined __stdcall16far TForm_virtual_64(undefined4 * param_1)
 * body: 1058:3e44-1058:3e8f
 */

void __stdcall16far TForm_virtual_64(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0xf5) & 0x10) == 0) {
    TWinControl_virtual_64();
  }
  else {
    uVar3 = 0x221;
    uVar1 = FUN_1050_626c(param_1);
    SENDMESSAGE(0x1050,0,0,uVar1,uVar3);
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x10e) = 0;
  return;
}


