
/* ==== TfrmMenu_FormDestroy @ 1008:0710 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)
 * body: 1008:0710-1008:0799
 */

void __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = FUN_1058_5de3(DAT_1070_1082,1);
  DESTROYCURSOR((undefined4 *)&DAT_1070_1058,uVar1);
  uVar1 = FUN_1058_5de3(DAT_1070_1082,2);
  DESTROYCURSOR((undefined4 *)&DAT_1070_1058,uVar1);
  uVar1 = FUN_1058_5de3(DAT_1070_1082,3);
  DESTROYCURSOR((undefined4 *)&DAT_1070_1058,uVar1);
  uVar1 = FUN_1058_5de3(DAT_1070_1082,4);
  DESTROYCURSOR((undefined4 *)&DAT_1070_1058,uVar1);
  uVar1 = FUN_1058_5de3(DAT_1070_1082,5);
  DESTROYCURSOR((undefined4 *)&DAT_1070_1058,uVar1);
  DELETEOBJECT(0x13a0,*(undefined2 *)((int)param_1 + 0x1b0));
  FUN_1008_07b2();
  return;
}


