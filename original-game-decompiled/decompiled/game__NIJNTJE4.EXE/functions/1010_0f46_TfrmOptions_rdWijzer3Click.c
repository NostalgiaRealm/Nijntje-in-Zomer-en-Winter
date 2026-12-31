
/* ==== TfrmOptions_rdWijzer3Click @ 1010:0f46 ==== 
 * signature: undefined __stdcall16far TfrmOptions_rdWijzer3Click(undefined4 param_1)
 * body: 1010:0f46-1010:0f84
 */

void __stdcall16far TfrmOptions_rdWijzer3Click(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)((int)*(undefined4 *)(iVar1 + 0x1d8) + 0xdb) != '\0') &&
     (*(char *)((int)*(undefined4 *)(iVar1 + 0x1cc) + 0xdb) != '\0')) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar1 + 0x1c0),'\x01');
  }
  return;
}


