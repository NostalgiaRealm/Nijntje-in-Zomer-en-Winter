
/* ==== FUN_1058_5598 @ 1058:5598 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_5598(undefined4 param_1)
 * body: 1058:5598-1058:561e
 */

undefined1 __stdcall16far FUN_1058_5598(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *unaff_CS;
  undefined4 uVar5;
  uint local_6;
  undefined1 local_3;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0xf2) == '\x02') {
    local_3 = 0;
    unaff_CS = (undefined4 *)&DAT_1070_1058;
    iVar2 = FUN_1058_324d(param_1);
    if (iVar2 - 1U < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar5 = FUN_1058_32b3(param_1,local_6);
        unaff_CS = (undefined4 *)&DAT_1070_1058;
        cVar1 = FUN_1058_5598(uVar5);
        if (cVar1 == '\0') {
          return local_3;
        }
        if (local_6 == iVar2 - 1U) break;
        local_6 = local_6 + 1;
      }
    }
  }
  local_3 = 1;
  if (*(int *)(iVar3 + 0x13e) != 0) {
    (*(code *)*(undefined2 *)(iVar3 + 0x13c))
              (unaff_CS,*(undefined2 *)(iVar3 + 0x140),*(undefined2 *)(iVar3 + 0x142),&local_3);
  }
  return local_3;
}


