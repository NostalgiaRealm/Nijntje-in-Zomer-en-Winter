
/* ==== FUN_1060_2ffe @ 1060:2ffe ==== 
 * signature: undefined __stdcall16near FUN_1060_2ffe(int param_1)
 * body: 1060:2ffe-1060:305a;1060:30ba-1060:30bd
 */

void FUN_1060_2ffe(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 uStack_14e;
  undefined1 *puStack_14c;
  undefined2 uStack_14a;
  byte local_142 [256];
  byte local_42 [64];
  
  puStack_14c = &stack0xfffe;
  uStack_14a = 0x2ff4;
  uStack_14e = DAT_1070_0c24;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_142);
  DAT_1070_0c24 = (undefined4 *)&uStack_14e;
  FUN_1060_3c5d(*(undefined4 *)(param_1 + 6),pbVar4);
  FUN_1068_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar4);
  puVar2 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  puVar3 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,puVar3,(int)((ulong)puVar2 >> 0x10),0x3f,local_42)
  ;
  DAT_1070_0c24 = puVar3;
  return;
}


