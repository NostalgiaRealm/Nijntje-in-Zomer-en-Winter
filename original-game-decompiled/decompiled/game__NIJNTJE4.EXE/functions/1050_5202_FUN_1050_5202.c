
/* ==== FUN_1050_5202 @ 1050:5202 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_5202(undefined4 param_1, undefined4 param_2)
 * body: 1050:5202-1050:5285
 */

undefined1 __stdcall16far FUN_1050_5202(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined1 local_3;
  
  local_3 = 1;
  lVar3 = FUN_1058_170f(param_1);
  iVar2 = (int)((ulong)lVar3 >> 0x10);
  if ((((((int)lVar3 == 0 && iVar2 == 0) || (param_1 == lVar3)) ||
       (*(char *)((int)lVar3 + 0xf0) == '\0')) ||
      (cVar1 = FUN_1050_5202(lVar3,param_2), cVar1 == '\0')) &&
     (FUN_1068_3a3e(), *(char *)((int)param_2 + 2) != '\0')) {
    local_3 = 0;
  }
  return local_3;
}


