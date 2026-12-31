
/* ==== TClipboard_virtual_00 @ 1010:2135 ==== 
 * signature: undefined __stdcall16far TClipboard_virtual_00(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1010:2135-1010:21cd
 */

void __stdcall16far
TClipboard_virtual_00(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  FUN_1068_288e();
  iVar1 = FUN_1068_3c29(0x6c6,0x1048,(undefined4 *)CONCAT22(param_3,param_2));
  if ((char)iVar1 == '\0') {
    iVar1 = FUN_1068_3c29(0x83f,0x1048,(undefined4 *)CONCAT22(param_3,param_2));
    if ((char)iVar1 == '\0') {
      iVar1 = FUN_1068_3c29(0x749,0x1048,(undefined4 *)CONCAT22(param_3,param_2));
      if ((char)iVar1 == '\0') {
        TPersistent_virtual_00
                  ((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),
                   (undefined4 *)CONCAT22(param_3,param_2));
      }
      else {
        FUN_1010_20cc(param_1,(undefined4 *)CONCAT22(param_3,param_2));
      }
    }
    else {
      FUN_1010_205d(param_1,(undefined4 *)CONCAT22(param_3,param_2));
    }
  }
  else {
    FUN_1010_1f90(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  }
  return;
}


