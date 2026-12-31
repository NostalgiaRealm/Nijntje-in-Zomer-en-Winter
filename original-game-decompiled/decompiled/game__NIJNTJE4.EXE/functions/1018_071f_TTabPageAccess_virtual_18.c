
/* ==== TTabPageAccess_virtual_18 @ 1018:071f ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_18(undefined4 param_1, byte * param_2, int param_3)
 * body: 1018:071f-1018:0767
 */

void __stdcall16far TTabPageAccess_virtual_18(undefined4 param_1,byte *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = param_2;
  puVar2 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_1 + 10),param_3);
  FUN_1050_1d8c(puVar2,pbVar3);
  puVar2 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_1 + 6),param_3);
  FUN_1050_1d8c(puVar2,param_2);
  return;
}


