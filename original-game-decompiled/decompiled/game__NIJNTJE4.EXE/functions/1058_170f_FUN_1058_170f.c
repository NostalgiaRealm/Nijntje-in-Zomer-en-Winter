
/* ==== FUN_1058_170f @ 1058:170f ==== 
 * signature: undefined4 __stdcall16far FUN_1058_170f(undefined4 param_1)
 * body: 1058:170f-1058:1767
 */

undefined4 __stdcall16far FUN_1058_170f(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_6;
  undefined2 local_4;
  
  while (uVar3 = (undefined2)((ulong)param_1 >> 0x10), iVar2 = (int)param_1,
        *(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    param_1 = CONCAT22(*(undefined2 *)(iVar2 + 0x1c),*(undefined2 *)(iVar2 + 0x1a));
  }
  local_6 = 0;
  local_4 = 0;
  iVar1 = FUN_1068_3c29(0x4c6,(undefined4 *)&DAT_1070_1058,param_1);
  if ((char)iVar1 != '\0') {
    local_6 = iVar2;
    local_4 = uVar3;
  }
  return CONCAT22(local_4,local_6);
}


