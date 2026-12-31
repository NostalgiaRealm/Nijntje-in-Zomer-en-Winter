
/* ==== TStringList_virtual_18 @ 1060:1f77 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_18(undefined4 * param_1, byte * param_2, int param_3)
 * body: 1060:1f77-1060:1fef
 */

void __stdcall16far TStringList_virtual_18(undefined4 *param_1,byte *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x5c);
  (*(code *)*puVar3)();
  if (*(char *)((int)puVar1 + 10) != '\0') {
    FUN_1060_0bb1(0xf00c);
  }
  puVar3 = (undefined2 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar1 + 6),param_3);
  puVar3 = FUN_1060_1ae5(*puVar3,((undefined2 *)puVar3)[1],param_2);
  FUN_1060_0f36((undefined4 *)*(undefined4 *)((int)puVar1 + 6),(undefined2 *)puVar3,
                (int)((ulong)puVar3 >> 0x10),param_3);
  FUN_1060_1b30();
  puVar3 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar3)((undefined1 *)&DAT_1070_1060,param_1);
  return;
}


