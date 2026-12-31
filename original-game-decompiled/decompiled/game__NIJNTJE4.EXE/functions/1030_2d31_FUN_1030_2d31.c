
/* ==== FUN_1030_2d31 @ 1030:2d31 ==== 
 * signature: undefined __stdcall16far FUN_1030_2d31(undefined4 * param_1, char param_2)
 * body: 1030:2d31-1030:2d7d
 */

void __stdcall16far FUN_1030_2d31(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if (param_2 < '\0') {
    param_2 = '\x01';
  }
  else if ('\x04' < param_2) {
    param_2 = '\x04';
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = ((undefined4 *)param_1)[0x24];
  if (param_2 != *(char *)((int)uVar2 + 0x18)) {
    FUN_1030_1d24(((undefined4 *)param_1)[0x24],param_2);
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1030,param_1);
  }
  return;
}


