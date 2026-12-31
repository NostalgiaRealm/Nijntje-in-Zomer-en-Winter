
/* ==== TTabPageAccess_virtual_4c @ 1018:0a62 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_4c(undefined4 param_1, int param_2, int param_3)
 * body: 1018:0a62-1018:0b26
 */

void __stdcall16far TTabPageAccess_virtual_4c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_3 != param_2) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 10),param_3);
    iVar5 = param_3;
    uVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 10),param_2);
    FUN_1060_0f36((undefined4 *)*(undefined4 *)(iVar1 + 10),(int)uVar4,(int)((ulong)uVar4 >> 0x10),
                  iVar5);
    local_4 = (undefined2)((ulong)uVar3 >> 0x10);
    local_6 = (undefined2)uVar3;
    FUN_1060_0f36((undefined4 *)*(undefined4 *)(iVar1 + 10),local_6,local_4,param_2);
    uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 6),param_3);
    uVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 6),param_2);
    FUN_1060_0f36((undefined4 *)*(undefined4 *)(iVar1 + 6),(int)uVar4,(int)((ulong)uVar4 >> 0x10),
                  param_3);
    local_4 = (undefined2)((ulong)uVar3 >> 0x10);
    local_6 = (undefined2)uVar3;
    FUN_1060_0f36((undefined4 *)*(undefined4 *)(iVar1 + 6),local_6,local_4,param_2);
    FUN_1050_36ac(*(undefined4 *)(iVar1 + 0xe));
  }
  return;
}


