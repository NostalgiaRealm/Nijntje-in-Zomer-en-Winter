
/* ==== FUN_1020_3840 @ 1020:3840 ==== 
 * signature: undefined __stdcall16far FUN_1020_3840(undefined4 param_1)
 * body: 1020:3840-1020:38bf
 */

void __stdcall16far FUN_1020_3840(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0xe) != 0 || *(int *)(iVar3 + 0x10) != 0) {
    puVar7 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
    uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar4 = (undefined4 *)puVar7;
    puVar1 = (undefined2 *)((int)*puVar7 + 0x10);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 - 1U < 0x8000) {
      uVar8 = 0;
      while( true ) {
        puVar7 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
        puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
        puVar7 = (undefined4 *)
                 (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar7,
                                    (int)((ulong)puVar7 >> 0x10),uVar8,puVar4,uVar6);
        FUN_1068_3953(puVar7);
        if (uVar8 == iVar2 - 1U) break;
        uVar8 = uVar8 + 1;
      }
    }
    FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar3 + 0xe));
    *(undefined2 *)(iVar3 + 0xe) = 0;
    *(undefined2 *)(iVar3 + 0x10) = 0;
  }
  return;
}


