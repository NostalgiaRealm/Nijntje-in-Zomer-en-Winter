
/* ==== FUN_1068_3c29 @ 1068:3c29 ==== 
 * signature: int __stdcall16far FUN_1068_3c29(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1068:3c29-1068:3c46
 */

int __stdcall16far FUN_1068_3c29(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if (param_3 != 0) {
    bVar2 = true;
    iVar1 = FUN_1068_3c6d();
    if (bVar2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


