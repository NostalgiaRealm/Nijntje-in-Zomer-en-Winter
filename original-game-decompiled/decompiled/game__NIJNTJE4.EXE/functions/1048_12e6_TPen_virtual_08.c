
/* ==== TPen_virtual_08 @ 1048:12e6 ==== 
 * signature: undefined __stdcall16far TPen_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1048:12e6-1048:1343
 */

void __stdcall16far TPen_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1068_3c29(0x411,0x1048,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1048_0c47(DAT_1070_0f78,
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 0xe),
                           *(undefined2 **)((undefined4 *)param_2 + 3)),param_1);
    FUN_1048_1445(param_1,*(char *)((undefined4 *)param_2 + 4));
  }
  return;
}


