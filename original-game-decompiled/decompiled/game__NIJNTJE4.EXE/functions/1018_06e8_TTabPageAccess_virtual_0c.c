
/* ==== TTabPageAccess_virtual_0c @ 1018:06e8 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_0c(undefined4 param_1, int param_2, byte * param_3)
 * body: 1018:06e8-1018:071e
 */

void __stdcall16far TTabPageAccess_virtual_0c(undefined4 param_1,int param_2,byte *param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  puVar1 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_1 + 6),param_2);
  FUN_1050_1d53(puVar1,pbVar2);
  FUN_1068_341e(0xff,param_3,pbVar2);
  return;
}


