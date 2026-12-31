
/* ==== TForm_WMPaint @ 1058:4704 ==== 
 * signature: undefined __stdcall16far TForm_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4704-1058:4774
 */

void __stdcall16far TForm_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_24 [32];
  undefined2 local_4;
  
  uVar1 = FUN_1050_626c(param_1);
  iVar2 = ISICONIC(0x1050,uVar1);
  if (iVar2 == 0) {
    FUN_1050_467e(param_1,param_2);
  }
  else {
    uVar1 = FUN_1050_626c(param_1);
    local_4 = BEGINPAINT(0x1050,local_24,unaff_SS,uVar1);
    uVar3 = 0;
    uVar1 = 0;
    iVar2 = FUN_1058_4643(param_1);
    DRAWICON((undefined4 *)&DAT_1070_1058,iVar2,uVar1,uVar3);
    FUN_1050_626c(param_1);
    ENDPAINT(0x1050,local_24,unaff_SS);
  }
  return;
}


