
/* ==== THintWindow_virtual_7c @ 1050:6a05 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_7c(undefined4 * param_1)
 * body: 1050:6a05-1050:6a69
 */

void __stdcall16far THintWindow_virtual_7c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  byte local_20a [256];
  byte local_10a [256];
  int local_a [4];
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar7 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar7);
  local_a[0] = local_a[0] + 1;
  FUN_1048_2058((undefined4 *)((undefined4 *)param_1)[0x36]);
  pbVar5 = local_10a;
  pbVar3 = local_20a;
  uVar4 = unaff_SS;
  uVar6 = unaff_SS;
  FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar3));
  pbVar2 = FUN_1068_0a77((byte *)CONCAT22(uVar4,pbVar3),(byte *)CONCAT22(uVar6,pbVar5));
  DRAWTEXT((undefined2 *)&DAT_1070_1068,0x810,local_a,unaff_SS,0xffff,pbVar2);
  return;
}


