
/* ==== FUN_1050_351d @ 1050:351d ==== 
 * signature: undefined2 __stdcall16near FUN_1050_351d(int param_1)
 * body: 1050:351d-1050:356e
 */

undefined2 FUN_1050_351d(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 1;
  iVar1 = FUN_1050_39b0(*(undefined4 *)(param_1 + 6));
  iVar1 = iVar1 + -1;
  local_6 = iVar1;
  if (iVar1 < 0) {
LAB_1050_3564:
    local_3 = 0;
  }
  else {
    while( true ) {
      uVar2 = FUN_1050_3942(*(undefined4 *)(param_1 + 6),local_6);
      iVar1 = (int)uVar2;
      if (*(char *)(iVar1 + 0x2d) != '\0') break;
      if (local_6 == 0) goto LAB_1050_3564;
      local_6 = local_6 + -1;
    }
  }
  return CONCAT11((char)((uint)iVar1 >> 8),local_3);
}


