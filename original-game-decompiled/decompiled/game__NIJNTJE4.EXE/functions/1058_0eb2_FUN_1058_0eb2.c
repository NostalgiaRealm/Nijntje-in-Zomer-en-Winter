
/* ==== FUN_1058_0eb2 @ 1058:0eb2 ==== 
 * signature: undefined __cdecl16far FUN_1058_0eb2(undefined2 param_1)
 * body: 1058:0eb2-1058:0f6e;1058:0f86-1058:0f91
 */

void __cdecl16far FUN_1058_0eb2(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar5 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
  iVar3 = (int)DAT_1070_107e;
  if ((*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) &&
     (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10),
     iVar4 = (int)*(undefined4 *)(iVar3 + 0x20),
     *(int *)(iVar4 + 0x11a) != 0 || *(int *)(iVar4 + 0x11c) != 0)) {
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x20) + 0x11a) + 0x18
             );
    uStack_1a = 0xef0;
    (*(code *)*puVar1)();
  }
  uVar2 = DAT_1070_0950;
  uVar6 = DAT_1070_094e;
  uVar5 = DAT_1070_0948;
  DAT_1070_0948 = param_1;
  DAT_1070_094e = 0;
  DAT_1070_0950 = 0;
  uStack_1a = 0xf22;
  uVar7 = MAKEPROCINSTANCE();
  puStack_22 = (undefined1 *)&uStack_1a;
  uStack_1a = DAT_1070_0c24;
  uStack_1e._2_2_ = 0x13a0;
  uStack_1e._0_2_ = 0xea2;
  DAT_1070_0c24 = &puStack_22;
  puStack_20 = &stack0xfffe;
  GETCURRENTTASK(0x13a0);
  ENUMTASKWINDOWS(0x13a0,0,0,uVar7);
  DAT_1070_0c24 = (undefined1 **)(undefined2)uStack_1e;
  uStack_1a = 0xfb1;
  puStack_20 = (undefined1 *)0x13a0;
  puStack_22 = (undefined1 *)0xf9d;
  uStack_1e = uVar7;
  FREEPROCINSTANCE();
  DAT_1070_094e = uVar6;
  DAT_1070_0950 = uVar2;
  DAT_1070_0948 = uVar5;
  return;
}


