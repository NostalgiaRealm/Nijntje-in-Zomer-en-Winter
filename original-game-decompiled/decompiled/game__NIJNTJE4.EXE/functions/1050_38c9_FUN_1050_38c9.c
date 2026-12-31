
/* ==== FUN_1050_38c9 @ 1050:38c9 ==== 
 * signature: undefined __stdcall16far FUN_1050_38c9(undefined4 param_1, undefined4 * param_2)
 * body: 1050:38c9-1050:3941
 */

void __stdcall16far FUN_1050_38c9(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1068_3c29(0x5c1,0x1050,param_2);
  if ((char)iVar1 == '\0') {
    uVar2 = FUN_1050_64ad(param_1);
    if ((char)uVar2 != '\0') {
      FUN_1050_21b3(param_2,'\0',*(char *)((int)(undefined4 *)param_2 + 0x29));
    }
  }
  else {
    FUN_1050_3705((undefined4 *)param_2,param_2._2_2_,'\x01');
    FUN_1050_3fa1(param_2);
  }
  FUN_1050_37a9(param_1,param_2);
  FUN_1050_36ac(param_1);
  return;
}


