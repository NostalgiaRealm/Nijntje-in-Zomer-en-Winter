
/* ==== FUN_1068_0dc3 @ 1068:0dc3 ==== 
 * signature: undefined1 __stdcall16far FUN_1068_0dc3(undefined1 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1068:0dc3-1068:0e06
 */

undefined1 __stdcall16far
FUN_1068_0dc3(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_3;
  
  local_6 = param_1;
  local_5 = 0;
  iVar1 = GETPROFILESTRING(unaff_CS,2,local_8,unaff_SS,&local_6,unaff_SS,param_2,param_3,param_4);
  if (iVar1 == 0) {
    local_3 = param_1;
  }
  else {
    local_3 = local_8[0];
  }
  return local_3;
}


