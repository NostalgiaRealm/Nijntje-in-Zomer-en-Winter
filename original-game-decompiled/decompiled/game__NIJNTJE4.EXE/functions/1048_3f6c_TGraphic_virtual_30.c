
/* ==== TGraphic_virtual_30 @ 1048:3f6c ==== 
 * signature: undefined __stdcall16near TGraphic_virtual_30(undefined2 param_1, undefined4 * param_2, byte * param_3)
 * body: 1048:3f6c-1048:3fb8
 */

void TGraphic_virtual_30(undefined2 param_1,undefined4 *param_2,byte *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1060_241e(&UNK_1060_04bb,'\x01',0,param_3);
  DAT_1070_0c24 = (undefined4 *)&stack0xfff2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x38);
  (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_2,(undefined4 *)puVar2,
                     (int)((ulong)puVar2 >> 0x10));
  DAT_1070_0c24 = (undefined4 *)param_2;
  FUN_1068_3953(puVar2);
  return;
}


