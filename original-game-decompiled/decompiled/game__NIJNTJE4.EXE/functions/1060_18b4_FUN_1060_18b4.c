
/* ==== FUN_1060_18b4 @ 1060:18b4 ==== 
 * signature: undefined __stdcall16far FUN_1060_18b4(undefined4 * param_1, undefined4 param_2)
 * body: 1060:18b4-1060:1907
 */

void __stdcall16far FUN_1060_18b4(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte local_102 [256];
  
  FUN_1060_33a6(param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  while( true ) {
    iVar2 = FUN_1060_2bd7(param_2);
    if ((char)iVar2 != '\0') break;
    FUN_1060_3c96(param_2,(byte *)CONCAT22(unaff_SS,local_102));
    puVar1 = (undefined2 *)((int)*param_1 + 0x24);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)param_1);
  }
  FUN_1060_33b9(param_2);
  return;
}


