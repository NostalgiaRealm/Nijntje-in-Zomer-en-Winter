
/* ==== TGraphic_virtual_0c @ 1048:3e4c ==== 
 * signature: undefined4 __stdcall16far TGraphic_virtual_0c(undefined4 param_1, char param_2)
 * body: 1048:3e4c-1048:3e80
 */

undefined4 __stdcall16far TGraphic_virtual_0c(undefined4 param_1,char param_2)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  FUN_1068_3924((int)param_1,(int)((ulong)param_1 >> 0x10),'\0');
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


