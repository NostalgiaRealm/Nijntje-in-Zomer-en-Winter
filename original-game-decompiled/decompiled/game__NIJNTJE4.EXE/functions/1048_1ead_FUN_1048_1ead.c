
/* ==== FUN_1048_1ead @ 1048:1ead ==== 
 * signature: undefined2 __stdcall16far FUN_1048_1ead(undefined4 * param_1, undefined1 * param_2)
 * body: 1048:1ead-1048:1ef7
 */

undefined2 __stdcall16far FUN_1048_1ead(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  FUN_1048_2148(param_1,3);
  iVar1 = GETTEXTEXTENTPOINT(0x1048,local_8,unaff_SS,*param_2,(undefined1 *)param_2 + 1,
                             (int)((ulong)param_2 >> 0x10));
  if (iVar1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = local_8[0];
  }
  return local_4;
}


