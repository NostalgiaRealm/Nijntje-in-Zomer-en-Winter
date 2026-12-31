
/* ==== FUN_1008_14cb @ 1008:14cb ==== 
 * signature: undefined __stdcall16far FUN_1008_14cb(undefined4 param_1)
 * body: 1008:14cb-1008:1549
 */

void __stdcall16far FUN_1008_14cb(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0d52 == 1) {
    FUN_1008_124a(iVar1,uVar2);
  }
  else if (DAT_1070_0d52 == 2) {
    FUN_1008_1303(iVar1,uVar2);
  }
  else if (DAT_1070_0d52 == 3) {
    FUN_1008_13b5(iVar1,uVar2);
  }
  else if (DAT_1070_0d52 == 4) {
    FUN_1008_1440(iVar1,uVar2);
  }
  DAT_1070_0d52 = DAT_1070_0d52 + 1;
  FUN_1008_1569(param_1);
  if (4 < DAT_1070_0d52) {
    DAT_1070_0d52 = 1;
  }
  FUN_1038_157c(*(undefined4 *)(iVar1 + 0x1a4),'\x01');
  return;
}


