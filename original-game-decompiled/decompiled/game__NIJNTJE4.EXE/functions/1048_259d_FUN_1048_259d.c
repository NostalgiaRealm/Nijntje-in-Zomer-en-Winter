
/* ==== FUN_1048_259d @ 1048:259d ==== 
 * signature: int __stdcall16near FUN_1048_259d(int param_1)
 * body: 1048:259d-1048:25cb
 */

int FUN_1048_259d(int param_1)

{
  undefined2 local_4;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 8)) {
    local_4 = 1 << ((byte)param_1 & 0x1f);
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


