
/* ==== FUN_1030_1564 @ 1030:1564 ==== 
 * signature: undefined __stdcall16far FUN_1030_1564(undefined4 param_1, int param_2)
 * body: 1030:1564-1030:1639
 */

void __stdcall16far FUN_1030_1564(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *local_6;
  undefined2 uStack_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (param_2 != *(int *)(iVar3 + 4)) {
    iVar1 = (param_2 + 0xf) / 0x10 << 1;
    iVar2 = (*(int *)(iVar3 + 4) + 0xf) / 0x10 << 1;
    if (iVar1 != iVar2) {
      if (iVar1 == 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)FUN_1068_25cc();
        FUN_1068_38cc(0,iVar1,puVar5);
      }
      uStack_4 = (undefined2)((ulong)puVar5 >> 0x10);
      local_6 = (undefined1 *)puVar5;
      if (iVar2 != 0) {
        if (puVar5 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)*(undefined4 *)(iVar3 + 6);
          iVar1 = FUN_1030_1545(&stack0xfffe,iVar1,iVar2);
          FUN_1068_38a8(iVar1,puVar5,puVar6);
        }
        FUN_1068_25e6();
      }
      *(undefined2 *)(iVar3 + 6) = local_6;
      *(undefined2 *)(iVar3 + 8) = uStack_4;
    }
    *(int *)(iVar3 + 4) = param_2;
  }
  return;
}


