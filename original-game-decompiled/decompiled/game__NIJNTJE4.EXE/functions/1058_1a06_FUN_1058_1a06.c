
/* ==== FUN_1058_1a06 @ 1058:1a06 ==== 
 * signature: bool __stdcall16near FUN_1058_1a06(int param_1, int param_2)
 * body: 1058:1a06-1058:1a54
 */

bool FUN_1058_1a06(int param_1,int param_2)

{
  uint extraout_DX;
  undefined2 unaff_SS;
  uint local_6;
  
  local_6 = 0x10;
  if (param_2 == 1) {
    local_6 = 0x20;
  }
  FUN_1050_626c((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 4));
  GETWINDOWLONG(0x1050,0xfff0);
  return (extraout_DX & local_6) != 0;
}


