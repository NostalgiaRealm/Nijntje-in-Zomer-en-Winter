
/* ==== FUN_1028_0b67 @ 1028:0b67 ==== 
 * signature: undefined __stdcall16far FUN_1028_0b67(undefined4 * param_1)
 * body: 1028:0b67-1028:0ba6
 */

void __stdcall16far FUN_1028_0b67(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  FUN_1068_288e();
  iVar2 = FUN_1028_0b1e(param_1);
  FUN_1050_17bf(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,param_1,iVar2);
  return;
}


