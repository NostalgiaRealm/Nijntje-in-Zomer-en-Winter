
/* ==== TCustomControl_virtual_70 @ 1050:6cd9 ==== 
 * signature: undefined __stdcall16near TCustomControl_virtual_70(undefined2 param_1, undefined4 * param_2, int param_3)
 * body: 1050:6cd9-1050:6d13
 */

void TCustomControl_virtual_70(undefined2 param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  FUN_1048_20e3(puVar3[0x36],param_3);
  DAT_1070_0c24 = (undefined4 *)&stack0xfff6;
  puVar1 = (undefined2 *)((int)*param_2 + 0x7c);
  puVar2 = puVar3;
  (*(code *)*puVar1)(0x1048,param_2);
  DAT_1070_0c24 = puVar2;
  FUN_1048_20e3(puVar3[0x36],0);
  return;
}


