
/* ==== TIcon_virtual_10 @ 1048:646d ==== 
 * signature: undefined __stdcall16far TIcon_virtual_10(undefined4 param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 1048:646d-1048:64aa
 */

void __stdcall16far TIcon_virtual_10(undefined4 param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_1048_2148(param_3,1);
  uVar2 = CONCAT22(*param_2,((undefined2 *)param_2)[1]);
  uVar1 = FUN_1048_64d7(param_1);
  DRAWICON(0x1048,uVar1,uVar2);
  return;
}


