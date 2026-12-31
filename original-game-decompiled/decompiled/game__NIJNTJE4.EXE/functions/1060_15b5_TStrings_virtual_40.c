
/* ==== TStrings_virtual_40 @ 1060:15b5 ==== 
 * signature: uint __stdcall16far TStrings_virtual_40(undefined4 * param_1, byte * param_2)
 * body: 1060:15b5-1060:1610
 */

uint __stdcall16far TStrings_virtual_40(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_6 = iVar2 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      (*(code *)*puVar1)(unaff_CS,param_1);
      unaff_CS = (undefined2 *)&DAT_1070_1068;
      iVar2 = FUN_1068_0627(param_2,pbVar3);
      if (iVar2 == 0) break;
      if (local_4 == local_6) goto LAB_1060_1605;
      local_4 = local_4 + 1;
    }
  }
  else {
LAB_1060_1605:
    local_4 = 0xffff;
  }
  return local_4;
}


