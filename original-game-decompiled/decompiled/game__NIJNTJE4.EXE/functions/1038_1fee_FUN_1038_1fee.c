
/* ==== FUN_1038_1fee @ 1038:1fee ==== 
 * signature: int __stdcall16far FUN_1038_1fee(byte param_1, int param_2)
 * body: 1038:1fee-1038:202c
 */

int __stdcall16far FUN_1038_1fee(byte param_1,int param_2)

{
  undefined2 local_4;
  
  local_4 = 0;
  if (param_2._1_1_ == '\0') {
    local_4 = param_2;
    if ((param_1 & 1) != 0) {
      local_4 = param_2 + 0x2000;
    }
    if ((param_1 & 4) != 0) {
      local_4 = local_4 + 0x4000;
    }
    if ((param_1 & 2) != 0) {
      local_4 = local_4 + -0x8000;
    }
  }
  return local_4;
}


