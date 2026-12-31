
/* ==== FUN_1048_15ff @ 1048:15ff ==== 
 * signature: undefined __stdcall16far FUN_1048_15ff(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:15ff-1048:1632
 */

void __stdcall16far FUN_1048_15ff(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  byte local_e [6];
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_1068_32c3(0xb,(byte *)CONCAT22(unaff_SS,local_e),(undefined1 *)0x10700684);
  local_8 = param_2;
  local_6 = param_3;
  FUN_1048_15e2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_e));
  return;
}


