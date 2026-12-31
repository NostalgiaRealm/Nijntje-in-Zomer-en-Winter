
/* ==== FUN_1058_6bd6 @ 1058:6bd6 ==== 
 * signature: bool __stdcall16far FUN_1058_6bd6(undefined4 param_1, undefined4 param_2)
 * body: 1058:6bd6-1058:6c05
 */

bool __stdcall16far FUN_1058_6bd6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined1 local_3;
  
  local_3 = false;
  if (*(int *)((int)param_1 + 99) != 0) {
    iVar1 = ISDIALOGMESSAGE(unaff_CS,param_2);
    local_3 = iVar1 != 0;
  }
  return local_3;
}


