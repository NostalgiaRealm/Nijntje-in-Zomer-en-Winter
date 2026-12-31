
/* ==== TClipboard_virtual_08 @ 1010:22e4 ==== 
 * signature: undefined __stdcall16far TClipboard_virtual_08(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1010:22e4-1010:2353
 */

void __stdcall16far
TClipboard_virtual_08(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  FUN_1068_288e();
  iVar1 = FUN_1068_3c29(0x6c6,0x1048,(undefined4 *)CONCAT22(param_3,param_2));
  if ((char)iVar1 == '\0') {
    iVar1 = FUN_1068_3c29(0x636,0x1048,(undefined4 *)CONCAT22(param_3,param_2));
    if ((char)iVar1 == '\0') {
      TPersistent_virtual_08(param_1,(undefined4 *)CONCAT22(param_3,param_2));
    }
    else {
      FUN_1010_225e(param_1,(undefined4 *)CONCAT22(param_3,param_2));
    }
  }
  else {
    FUN_1010_21d4(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  }
  return;
}


