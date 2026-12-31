
/* ==== FUN_1048_2a07 @ 1048:2a07 ==== 
 * signature: undefined2 __stdcall16near FUN_1048_2a07(undefined4 param_1)
 * body: 1048:2a07-1048:2b26
 */

undefined2 FUN_1048_2a07(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int local_c;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar2 = FUN_1048_259d(*(int *)(iVar5 + 10));
  if (iVar2 != 0) {
    iVar3 = (iVar2 + -1) * 4 + 8;
    puVar7 = (undefined2 *)FUN_1048_2435(iVar3,iVar3 >> 0xf);
    uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar1 = (undefined2 *)puVar7;
    FUN_1068_38cc(0,iVar3,(undefined1 *)puVar7);
    DAT_1070_0c24 = &stack0xffe2;
    puVar1[1] = iVar2;
    *puVar7 = 0x300;
    if (-1 < iVar2 + -1) {
      local_c = 0;
      while( true ) {
        *(undefined1 *)(puVar1 + local_c * 2 + 2) = *(undefined1 *)(iVar5 + local_c * 3 + 0xe);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 5) = *(undefined1 *)(iVar5 + local_c * 3 + 0xd);
        *(undefined1 *)(puVar1 + local_c * 2 + 3) = *(undefined1 *)(iVar5 + local_c * 3 + 0xc);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 7) = 0;
        if (local_c == iVar2 + -1) break;
        local_c = local_c + 1;
      }
    }
    CREATEPALETTE((undefined2 *)&DAT_1070_1068,puVar1);
    DAT_1070_0c24 = (undefined1 *)uVar4;
    uVar6 = FUN_1068_25e6();
    return uVar6;
  }
  uVar6 = FUN_1048_2b36();
  return uVar6;
}


