
/* ==== FUN_1050_1a06 @ 1050:1a06 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_1a06(undefined4 * param_1, int param_2, int param_3)
 * body: 1050:1a06-1050:1a37
 */

undefined4 __stdcall16far FUN_1050_1a06(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  uVar2 = (*(code *)*puVar1)();
  return CONCAT22(param_3 - (int)((ulong)uVar2 >> 0x10),param_2 - (int)uVar2);
}


