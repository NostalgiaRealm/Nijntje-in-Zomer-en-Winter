
/* ==== TControl_dyn_fff7 @ 1050:14e5 ==== 
 * signature: undefined2 __stdcall16far TControl_dyn_fff7(undefined4 * param_1, char param_2)
 * body: 1050:14e5-1050:1572
 */

undefined2 __stdcall16far TControl_dyn_fff7(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 local_a [2];
  int local_8;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 0;
  local_8 = FUN_1068_3a3e();
  uVar4 = 0;
  if (local_8 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    uVar2 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,local_a);
    uVar5 = uVar2;
    local_6 = SELECTPALETTE((undefined2 *)&DAT_1070_1068,param_2 == '\0',local_8);
    iVar3 = REALIZEPALETTE(0x13a0,uVar2,uVar5);
    if (iVar3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x13a0,param_1);
    }
    uVar5 = uVar2;
    SELECTPALETTE(0x13a0,1,local_6);
    REALIZEPALETTE(0x13a0,uVar2,uVar5);
    RELEASEDC(0x13a0,uVar2);
    local_3 = 1;
    uVar4 = extraout_AH;
  }
  return CONCAT11(uVar4,local_3);
}


