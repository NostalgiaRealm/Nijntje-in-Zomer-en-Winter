
/* ==== FUN_1048_200e @ 1048:200e ==== 
 * signature: undefined __stdcall16far FUN_1048_200e(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1048:200e-1048:2057
 */

void __stdcall16far
FUN_1048_200e(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  FUN_1048_2148(param_1,1);
  uVar4 = *(undefined2 *)((undefined4 *)param_1 + 1);
  uVar3 = CONCAT22(param_5,param_4);
  uVar2 = FUN_1048_0ca5(param_2,param_3);
  SETPIXEL(0x1048,uVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x13a0,param_1,uVar4,puVar5);
  return;
}


