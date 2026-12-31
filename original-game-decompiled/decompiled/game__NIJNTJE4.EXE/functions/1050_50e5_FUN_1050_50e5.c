
/* ==== FUN_1050_50e5 @ 1050:50e5 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_50e5(undefined4 param_1, undefined4 param_2)
 * body: 1050:50e5-1050:5179
 */

undefined1 __stdcall16far FUN_1050_50e5(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined1 local_3;
  
  local_3 = 1;
  lVar4 = FUN_1058_170f(param_1);
  iVar2 = (int)((ulong)lVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (((((int)lVar4 == 0 && iVar2 == 0) || (param_1 == lVar4)) ||
      (*(char *)((int)lVar4 + 0xf0) == '\0')) ||
     (cVar1 = FUN_1050_50e5(lVar4,param_2), cVar1 == '\0')) {
    iVar2 = (int)param_2;
    FUN_1058_1662(*(undefined2 *)(iVar2 + 4),*(uint *)(iVar2 + 6));
    FUN_1068_3a3e();
    if (*(int *)(iVar2 + 2) != 0) {
      local_3 = 0;
    }
  }
  return local_3;
}


