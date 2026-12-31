
/* ==== TStringList_virtual_0c @ 1060:1e5c ==== 
 * signature: undefined __stdcall16far TStringList_virtual_0c(undefined4 param_1, int param_2, byte * param_3)
 * body: 1060:1e5c-1060:1e8a
 */

void __stdcall16far TStringList_virtual_0c(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_1 + 6),param_2);
  FUN_1068_341e(0xff,param_3,(byte *)CONCAT22((int)((ulong)uVar1 >> 0x10),(byte *)((int)uVar1 + 4)))
  ;
  return;
}


