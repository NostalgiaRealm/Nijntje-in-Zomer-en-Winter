
/* ==== FUN_1050_0c3b @ 1050:0c3b ==== 
 * signature: undefined1 __stdcall16far FUN_1050_0c3b(int * param_1, byte * param_2)
 * body: 1050:0c3b-1050:0cab
 */

undefined1 __stdcall16far FUN_1050_0c3b(int *param_1,byte *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_46 [64];
  int local_6;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_1068_0a95(0x3f,param_2,(byte *)CONCAT22(unaff_SS,local_46));
  local_6 = 0;
  while( true ) {
    iVar1 = FUN_1068_0b06((char *)CONCAT22(unaff_SS,local_46),
                          (char *)CONCAT22(*(undefined2 *)(local_6 * 6 + 0x7f6),
                                           (char *)*(undefined2 *)(local_6 * 6 + 0x7f4)));
    if (iVar1 == 0) {
      iVar1 = *(int *)(local_6 * 6 + 0x7f2);
      *param_1 = iVar1;
      ((int *)param_1)[1] = iVar1 >> 0xf;
      return 1;
    }
    if (local_6 == 0x10) break;
    local_6 = local_6 + 1;
  }
  return local_3;
}


