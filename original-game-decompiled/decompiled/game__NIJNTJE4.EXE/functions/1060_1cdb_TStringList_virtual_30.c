
/* ==== TStringList_virtual_30 @ 1060:1cdb ==== 
 * signature: undefined __stdcall16far TStringList_virtual_30(undefined4 * param_1)
 * body: 1060:1cdb-1060:1d46
 */

void __stdcall16far TStringList_virtual_30(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  uVar2 = *(int *)((int)*(undefined4 *)((int)puVar3 + 6) + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar3 + 6),local_4);
      FUN_1060_1b30();
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_0c44((undefined4 *)*(undefined4 *)((int)puVar3 + 6));
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1,puVar5);
  return;
}


