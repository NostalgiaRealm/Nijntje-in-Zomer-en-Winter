
/* ==== FUN_1050_0b8f @ 1050:0b8f ==== 
 * signature: undefined4 __stdcall16near FUN_1050_0b8f(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1050:0b8f-1050:0bd0
 */

undefined4
FUN_1050_0b8f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)((int)DAT_1070_107e + 0x1a) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = SENDMESSAGE(unaff_CS,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


