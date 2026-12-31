
/* ==== TFont_virtual_08 @ 1048:0f14 ==== 
 * signature: undefined __stdcall16far TFont_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1048:0f14-1048:0f99
 */

void __stdcall16far TFont_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1068_3c29(0x310,0x1048,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1048_0c47(DAT_1070_0f74,
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 0xe),
                           *(undefined2 **)((undefined4 *)param_2 + 3)),param_1);
    FUN_1048_0fdf(param_1,*(int *)((undefined4 *)param_2 + 4),
                  *(int *)((int)(undefined4 *)param_2 + 0x12));
    if (*(int *)((undefined4 *)param_1 + 5) != *(int *)((undefined4 *)param_2 + 5)) {
      FUN_1048_119e(param_2);
      FUN_1048_11c7(param_1);
    }
  }
  return;
}


