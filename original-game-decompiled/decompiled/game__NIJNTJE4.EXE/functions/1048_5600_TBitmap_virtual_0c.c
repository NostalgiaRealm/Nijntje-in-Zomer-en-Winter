
/* ==== TBitmap_virtual_0c @ 1048:5600 ==== 
 * signature: undefined4 __stdcall16far TBitmap_virtual_0c(undefined4 param_1, char param_2)
 * body: 1048:5600-1048:565a
 */

undefined4 __stdcall16far TBitmap_virtual_0c(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphic_virtual_0c(param_1,'\0');
  uVar3 = FUN_1068_3924(0x80e,0x1048,'\x01');
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1048_525c(*(undefined4 *)(iVar1 + 0xe));
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


