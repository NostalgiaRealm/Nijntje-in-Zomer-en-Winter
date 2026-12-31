
/* ==== FUN_1068_0c01 @ 1068:0c01 ==== 
 * signature: undefined1 * __stdcall16far FUN_1068_0c01(char * param_1, int param_2)
 * body: 1068:0c01-1068:0c4d
 */

undefined1 * __stdcall16far FUN_1068_0c01(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 in_DX;
  undefined1 *puVar3;
  
  if (param_1 == (char *)0x0 && param_2 == 0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    iVar1 = FUN_1068_09b7((char *)CONCAT22(param_2,param_1));
    piVar2 = FUN_1068_0bba(iVar1 + 1);
    puVar3 = FUN_1068_09e5(iVar1 + 1,(char *)CONCAT22(param_2,param_1),
                           (undefined1 *)CONCAT22(in_DX,piVar2));
  }
  return puVar3;
}


