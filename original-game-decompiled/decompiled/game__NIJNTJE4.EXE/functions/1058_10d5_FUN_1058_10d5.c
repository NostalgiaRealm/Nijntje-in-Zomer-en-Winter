
/* ==== FUN_1058_10d5 @ 1058:10d5 ==== 
 * signature: undefined __stdcall16near FUN_1058_10d5(undefined2 param_1)
 * body: 1058:10d5-1058:112e
 */

void FUN_1058_10d5(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  DAT_1070_0948 = param_1;
  DAT_1070_094a = 0;
  DAT_1070_094c = 0;
  uStack_12 = 0x10fa;
  uVar2 = MAKEPROCINSTANCE();
  uStack_12 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_12;
  uVar1 = GETCURRENTTASK(0x13a0);
  ENUMTASKWINDOWS(0x13a0,0,0,uVar2);
  DAT_1070_0c24 = (undefined2 *)uVar1;
  uStack_12 = 0x113b;
  FREEPROCINSTANCE(0x13a0,(int)uVar2);
  return;
}


