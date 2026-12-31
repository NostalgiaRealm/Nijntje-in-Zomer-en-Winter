
/* ==== FUN_1050_643b @ 1050:643b ==== 
 * signature: undefined __stdcall16far FUN_1050_643b(undefined4 param_1, char param_2)
 * body: 1050:643b-1050:64ac
 */

void __stdcall16far FUN_1050_643b(undefined4 param_1,char param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0xa4) != param_2) {
    *(char *)((int)param_1 + 0xa4) = param_2;
    uVar1 = FUN_1050_64ad(param_1);
    if ((char)uVar1 != '\0') {
      uVar3 = GETWINDOWLONG(0x1050,0xfff0);
      local_4 = (uint)((ulong)uVar3 >> 0x10) & 0xfffe;
      if (param_2 != '\0') {
        local_4 = local_4 | 1;
      }
      SETWINDOWLONG(0x13a0,(int)uVar3,local_4,0xfff0);
    }
  }
  return;
}


