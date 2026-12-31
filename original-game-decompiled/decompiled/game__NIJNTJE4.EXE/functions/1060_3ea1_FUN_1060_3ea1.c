
/* ==== FUN_1060_3ea1 @ 1060:3ea1 ==== 
 * signature: undefined __stdcall16far FUN_1060_3ea1(undefined4 param_1, char param_2)
 * body: 1060:3ea1-1060:3f1e
 */

void __stdcall16far FUN_1060_3ea1(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 local_102 [256];
  
  uVar2 = (undefined1)((uint)unaff_SS >> 8);
  if (param_2 != '\0') {
    FUN_1060_3c5d(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  }
  FUN_1060_3c5d(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  while( true ) {
    iVar1 = FUN_1060_2bd7(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1060_3e7c(param_1);
  }
  FUN_1060_33b9(param_1);
  while( true ) {
    iVar1 = FUN_1060_2bd7(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1060_3ea1(param_1,'\x01');
  }
  FUN_1060_33b9(param_1);
  return;
}


