
/* ==== TForm_dyn_ffff @ 1058:2af2 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:2af2-1058:2b97
 */

void __stdcall16far TForm_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1058_234b(param_1,param_2,param_3);
  FUN_1050_5cfd(param_1);
  iVar1 = FUN_1058_2bfb(param_1);
  if ((char)iVar1 != '\0') {
    FUN_1050_18f4(param_1);
    FUN_1050_18a9(param_1);
    uVar2 = MULDIV(0x1050,param_2,param_3);
    FUN_1058_2e20(param_1,uVar2);
    uVar2 = MULDIV((undefined4 *)&DAT_1070_1058,param_2,param_3);
    FUN_1058_2e48(param_1,uVar2);
  }
  FUN_1048_119e(((undefined4 *)param_1)[0xd]);
  MULDIV(0x1048,param_2,param_3);
  FUN_1048_11c7(((undefined4 *)param_1)[0xd]);
  return;
}


