
/* ==== FUN_1060_327c @ 1060:327c ==== 
 * signature: undefined __stdcall16far FUN_1060_327c(undefined4 param_1)
 * body: 1060:327c-1060:32a8
 */

void __stdcall16far FUN_1060_327c(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_c [10];
  
  FUN_1060_2a96(param_1,'\x05');
  FUN_1060_2de3(param_1,10,0,
                (undefined1 *)CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_c))
               );
  return;
}


