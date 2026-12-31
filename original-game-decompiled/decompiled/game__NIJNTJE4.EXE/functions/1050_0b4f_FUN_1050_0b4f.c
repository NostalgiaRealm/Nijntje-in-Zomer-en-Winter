
/* ==== FUN_1050_0b4f @ 1050:0b4f ==== 
 * signature: undefined4 __stdcall16far FUN_1050_0b4f(int param_1)
 * body: 1050:0b4f-1050:0b8e
 */

undefined4 __stdcall16far FUN_1050_0b4f(int param_1)

{
  undefined2 unaff_CS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  if (param_1 != 0) {
    local_6 = GETPROP(unaff_CS,DAT_1070_1062,0);
    local_4 = GETPROP(0x13a0,DAT_1070_1064,0);
  }
  return CONCAT22(local_4,local_6);
}


