
/* ==== TComponent_virtual_14 @ 1060:4c27 ==== 
 * signature: undefined __stdcall16far TComponent_virtual_14(undefined4 param_1, undefined1 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:4c27-1060:4c86
 */

void __stdcall16far
TComponent_virtual_14(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x10) != 0 || *(int *)(iVar5 + 0x12) != 0) {
    uVar2 = *(int *)((int)*(undefined4 *)(iVar5 + 0x10) + 8) - 1;
    if (uVar2 < 0x8000) {
      local_4 = 0;
      uVar3 = 0;
      while( true ) {
        uVar4 = CONCAT11((char)(uVar3 >> 8),param_2);
        uVar8 = param_3;
        uVar9 = param_4;
        puVar7 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar5 + 0x10),local_4);
        puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
        (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar7,
                           (int)((ulong)puVar7 >> 0x10),uVar4,uVar8,uVar9);
        if (local_4 == uVar2) break;
        uVar3 = local_4;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


