
/* ==== TStringList_virtual_44 @ 1060:1f1c ==== 
 * signature: undefined __stdcall16far TStringList_virtual_44(undefined4 * param_1, byte * param_2, int param_3)
 * body: 1060:1f1c-1060:1f76
 */

void __stdcall16far TStringList_virtual_44(undefined4 *param_1,byte *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)((int)*param_1 + 0x5c);
  (*(code *)*puVar3)();
  if (*(char *)((int)(undefined4 *)param_1 + 10) != '\0') {
    FUN_1060_0bb1(0xf00c);
  }
  puVar3 = FUN_1060_1ae5(0,0,param_2);
  puVar1 = (undefined2 *)puVar3;
  uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar4 = FUN_1060_0d6f((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6));
  FUN_1060_0e76(puVar4,puVar1,uVar5,param_3);
  puVar3 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar3)((undefined1 *)&DAT_1070_1060,param_1);
  return;
}


