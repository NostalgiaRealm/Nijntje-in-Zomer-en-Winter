
/* ==== FUN_1050_2449 @ 1050:2449 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_2449(int param_1, int param_2)
 * body: 1050:2449-1050:246d
 */

undefined2 __stdcall16far FUN_1050_2449(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if ((DAT_1070_1068 == param_2) && (DAT_1070_1066 == param_1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT11((char)((uint)DAT_1070_1066 >> 8),uVar1);
}


