
/* ==== FUN_1048_2487 @ 1048:2487 ==== 
 * signature: undefined __stdcall16near FUN_1048_2487(char param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:2487-1048:2512
 */

void FUN_1048_2487(char param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uStack_30;
  undefined1 *puStack_2e;
  undefined1 *puStack_2c;
  undefined1 local_1c [18];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_8 = CREATECOMPATIBLEDC();
  local_a = CREATECOMPATIBLEDC();
  puStack_2c = local_1c;
  puStack_2e = (undefined1 *)0x13a0;
  uStack_30 = 0x24ae;
  GETOBJECT();
  if (param_1 != '\0') {
    puStack_2c = (undefined1 *)0x1;
    puStack_2e = (undefined1 *)0x1;
    uStack_30 = 0;
    local_4 = CREATEBITMAP(0x13a0,0);
    FUN_1048_251e();
    return;
  }
  puStack_2c = (undefined1 *)0x24d3;
  iVar1 = GETDC();
  local_6 = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  puStack_2c = (undefined1 *)0x2481;
  uStack_30 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_30;
  puStack_2e = &stack0xfffe;
  local_4 = CREATECOMPATIBLEBITMAP(0x13a0,param_3,param_2);
  if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  puStack_2c = (undefined1 *)0x13a0;
  puStack_2e = (undefined1 *)0x251e;
  uStack_30 = 0;
  DAT_1070_0c24 = (undefined2 *)iVar1;
  RELEASEDC(0x13a0,local_6);
  return;
}


