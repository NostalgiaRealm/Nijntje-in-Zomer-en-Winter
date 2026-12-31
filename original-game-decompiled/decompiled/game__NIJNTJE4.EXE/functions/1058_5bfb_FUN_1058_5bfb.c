
/* ==== FUN_1058_5bfb @ 1058:5bfb ==== 
 * signature: undefined __stdcall16far FUN_1058_5bfb(undefined4 param_1)
 * body: 1058:5bfb-1058:5c5c
 */

void __stdcall16far FUN_1058_5bfb(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  undefined2 local_6;
  int local_4;
  
  puVar2 = (undefined4 *)0x13a0;
  uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
  *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
  local_4 = -0x11;
  while( true ) {
    if (local_4 < -0xb) {
      local_6 = DAT_1070_0c58;
    }
    else {
      local_6 = 0;
    }
    uVar1 = LOADCURSOR(puVar2,*(undefined2 *)(local_4 * 4 + 0xaa6),
                       *(undefined2 *)(local_4 * 4 + 0xaa8));
    puVar2 = (undefined4 *)&DAT_1070_1058;
    FUN_1058_5d94(param_1,uVar1,local_6);
    if (local_4 == -2) break;
    local_4 = local_4 + 1;
  }
  return;
}


