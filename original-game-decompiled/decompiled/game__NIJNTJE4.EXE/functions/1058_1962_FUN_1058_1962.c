
/* ==== FUN_1058_1962 @ 1058:1962 ==== 
 * signature: undefined __stdcall16far FUN_1058_1962(undefined4 param_1)
 * body: 1058:1962-1058:1a05
 */

void __stdcall16far FUN_1058_1962(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)((int)*(undefined4 *)(iVar2 + 4) + 0xe0) != '\0') {
    iVar1 = FUN_1050_39b0(*(undefined4 *)(iVar2 + 4));
    if (iVar1 - 1U < 0x8000) {
      local_4 = 0;
      while( true ) {
        if (*(char *)(iVar2 + 0x10) == '\0') {
          uVar4 = FUN_1050_3942(*(undefined4 *)(iVar2 + 4),local_4);
          FUN_1058_18ac((int)&stack0xfffe,uVar4);
        }
        else {
          uVar4 = FUN_1050_3942(*(undefined4 *)(iVar2 + 4),local_4);
          FUN_1058_1907((int)&stack0xfffe,uVar4);
        }
        if (local_4 == iVar1 - 1U) break;
        local_4 = local_4 + 1;
      }
    }
    FUN_1058_1d5c(param_1,*(undefined2 *)(iVar2 + 0x11));
  }
  return;
}


