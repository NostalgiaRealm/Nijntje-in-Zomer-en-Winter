
/* ==== FUN_1048_0e08 @ 1048:0e08 ==== 
 * signature: undefined1 __stdcall16far FUN_1048_0e08(undefined2 * param_1, byte * param_2)
 * body: 1048:0e08-1048:0e71
 */

undefined1 __stdcall16far FUN_1048_0e08(undefined2 *param_1,byte *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte local_46 [64];
  int local_6;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_1068_0a95(0x3f,param_2,(byte *)CONCAT22(unaff_SS,local_46));
  local_6 = 0;
  while( true ) {
    iVar2 = FUN_1068_0b06((char *)CONCAT22(unaff_SS,local_46),
                          (char *)CONCAT22(*(undefined2 *)(local_6 * 8 + 0x38c),
                                           (char *)*(undefined2 *)(local_6 * 8 + 0x38a)));
    if (iVar2 == 0) {
      uVar1 = *(undefined2 *)(local_6 * 8 + 0x388);
      *param_1 = *(undefined2 *)(local_6 * 8 + 0x386);
      ((undefined2 *)param_1)[1] = uVar1;
      return 1;
    }
    if (local_6 == 0x24) break;
    local_6 = local_6 + 1;
  }
  return local_3;
}


