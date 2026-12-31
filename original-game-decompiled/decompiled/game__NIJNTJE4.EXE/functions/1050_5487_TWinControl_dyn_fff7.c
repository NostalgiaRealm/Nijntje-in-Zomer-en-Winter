
/* ==== TWinControl_dyn_fff7 @ 1050:5487 ==== 
 * signature: undefined2 __stdcall16far TWinControl_dyn_fff7(undefined4 * param_1, char param_2)
 * body: 1050:5487-1050:54ff
 */

undefined2 __stdcall16far TWinControl_dyn_fff7(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  undefined2 local_6;
  undefined1 local_3;
  
  uVar1 = TControl_dyn_fff7(param_1,param_2);
  local_3 = (char)uVar1;
  iVar2 = FUN_1050_39b0(param_1);
  iVar2 = iVar2 + -1;
  local_6 = iVar2;
  if (-1 < iVar2) {
    while ((param_2 == '\0' || (local_3 == '\0'))) {
      FUN_1050_3942(param_1,local_6);
      uVar1 = FUN_1068_3a3e();
      bVar3 = (byte)((uint)uVar1 >> 8);
      if (((char)uVar1 == '\0') && (local_3 == '\0')) {
        iVar2 = (uint)bVar3 << 8;
      }
      else {
        iVar2 = CONCAT11(bVar3,1);
      }
      local_3 = (char)iVar2;
      if (local_6 == 0) break;
      local_6 = local_6 + -1;
    }
  }
  return CONCAT11((char)((uint)iVar2 >> 8),local_3);
}


