
/* ==== FUN_1050_1c77 @ 1050:1c77 ==== 
 * signature: undefined __stdcall16far FUN_1050_1c77(undefined4 * param_1, char param_2)
 * body: 1050:1c77-1050:1cb7
 */

void __stdcall16far FUN_1050_1c77(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x29) != param_2) {
    FUN_1068_3a3e();
    *(char *)((int)(undefined4 *)param_1 + 0x29) = param_2;
    FUN_1050_246e(param_1);
    FUN_1050_1573(param_1);
  }
  return;
}


