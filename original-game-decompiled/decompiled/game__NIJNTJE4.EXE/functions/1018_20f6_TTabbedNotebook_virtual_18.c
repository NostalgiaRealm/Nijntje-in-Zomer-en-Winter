
/* ==== TTabbedNotebook_virtual_18 @ 1018:20f6 ==== 
 * signature: undefined __stdcall16near TTabbedNotebook_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1018:20f6-1018:2165
 */

void TTabbedNotebook_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uStack_11e;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar4 + 0xea) + 0x30);
  (*(code *)*puVar3)();
  uStack_11e = 0x211a;
  FUN_1060_0c44((undefined4 *)*(undefined4 *)((int)puVar4 + 0xe2));
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  *(int *)((int)puVar5 + 0x16) = (int)puVar4;
  *(undefined2 *)(puVar5 + 6) = uVar6;
  uStack_11e = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_11e;
  TWinControl_virtual_18((undefined1 *)&DAT_1070_1060,param_2,puVar5,uVar7);
  DAT_1070_0c24 = (undefined2 *)uStack_11e;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar1;
  *(undefined2 *)(puVar5 + 6) = uVar2;
  return;
}


