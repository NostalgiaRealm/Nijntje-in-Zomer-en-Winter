
/* ==== TStrings_virtual_38 @ 1060:1424 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_38(byte * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:1424-1060:14d1
 */

void __stdcall16far TStrings_virtual_38(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined1 local_206 [256];
  byte local_106 [256];
  undefined4 local_6;
  
  puVar5 = local_206;
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0xc);
  pbVar3 = param_1;
  uVar4 = param_3;
  (*(code *)*puVar1)();
  FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x14);
  local_6 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,param_3,uVar4,puVar5);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,param_2,local_206);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x18);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x14);
  uVar2 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,param_2,param_3);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x1c);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,uVar2);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x18);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,local_106);
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x1c);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,local_6,param_2);
  return;
}


