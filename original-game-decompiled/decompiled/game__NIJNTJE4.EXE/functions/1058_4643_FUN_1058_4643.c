
/* ==== FUN_1058_4643 @ 1058:4643 ==== 
 * signature: int __stdcall16far FUN_1058_4643(undefined4 param_1)
 * body: 1058:4643-1058:468c
 */

int __stdcall16far FUN_1058_4643(undefined4 param_1)

{
  undefined2 local_4;
  
  local_4 = FUN_1048_64d7(*(undefined4 *)((int)param_1 + 0xfc));
  if (local_4 == 0) {
    local_4 = FUN_1048_64d7(*(undefined4 *)((int)DAT_1070_107e + 0x55));
  }
  if (local_4 == 0) {
    local_4 = LOADICON(0x1048,0x7f00,0);
  }
  return local_4;
}


