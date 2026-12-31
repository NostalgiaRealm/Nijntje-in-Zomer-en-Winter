
/* ==== FUN_1060_2a33 @ 1060:2a33 ==== 
 * signature: int __stdcall16near FUN_1060_2a33(byte * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:2a33-1060:2a59
 */

int FUN_1060_2a33(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1010_3a4e(param_1,CONCAT22(param_3,param_2));
  if (iVar1 == -1) {
    FUN_1060_2a05();
  }
  return iVar1;
}


