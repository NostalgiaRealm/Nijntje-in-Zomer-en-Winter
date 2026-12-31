
/* ==== TWinControl_msg_2104 @ 1050:5b9a ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2104(undefined4 param_1, undefined4 param_2)
 * body: 1050:5b9a-1050:5bc2
 */

void __stdcall16far TWinControl_msg_2104(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = FUN_1050_58ed(param_1,param_2);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)((int)param_2 + 8) = 1;
    *(undefined2 *)((int)param_2 + 10) = 0;
  }
  return;
}


