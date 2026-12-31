
/* ==== FUN_1068_0861 @ 1068:0861 ==== 
 * signature: int __stdcall16far FUN_1068_0861(undefined2 param_1, byte * param_2, undefined2 param_3)
 * body: 1068:0861-1068:0888
 */

int __stdcall16far FUN_1068_0861(undefined2 param_1,byte *param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 in_CF;
  byte local_52 [80];
  
  FUN_1068_083b((byte *)CONCAT22(param_3,param_2),local_52,unaff_SS);
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


