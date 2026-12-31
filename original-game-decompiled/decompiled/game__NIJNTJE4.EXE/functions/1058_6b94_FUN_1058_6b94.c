
/* ==== FUN_1058_6b94 @ 1058:6b94 ==== 
 * signature: undefined __stdcall16far FUN_1058_6b94(undefined4 param_1, byte * param_2)
 * body: 1058:6b94-1058:6bd5
 */

void __stdcall16far FUN_1058_6b94(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  undefined2 uVar2;
  byte local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0c42 == 0) {
    FUN_1068_0575(param_2,(undefined2 *)CONCAT22(uVar2,(undefined2 *)((int)param_1 + 0x4b)));
  }
  else {
    uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
    pbVar1 = FUN_1068_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_102));
    SETWINDOWTEXT((undefined2 *)&DAT_1070_1068,pbVar1,uVar2);
  }
  return;
}


