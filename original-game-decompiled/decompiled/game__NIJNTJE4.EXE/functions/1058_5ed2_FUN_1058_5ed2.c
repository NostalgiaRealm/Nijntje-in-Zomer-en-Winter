
/* ==== FUN_1058_5ed2 @ 1058:5ed2 ==== 
 * signature: undefined __stdcall16far FUN_1058_5ed2(undefined4 param_1, int param_2, int param_3)
 * body: 1058:5ed2-1058:5f2e
 */

void __stdcall16far FUN_1058_5ed2(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0) {
    if (param_2 == 0) {
      uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
      *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
    }
    else {
      *(int *)((int)param_1 + 0x2a) = param_2;
    }
  }
  else if ((param_3 != -1) && (FUN_1058_5ced(param_1,param_3), param_2 != 0)) {
    FUN_1058_5d94(param_1,param_2,param_3);
  }
  return;
}


