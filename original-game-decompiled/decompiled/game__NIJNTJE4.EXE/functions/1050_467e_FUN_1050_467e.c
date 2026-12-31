
/* ==== FUN_1050_467e @ 1050:467e ==== 
 * signature: undefined __cdecl16far FUN_1050_467e(undefined4 * param_1, undefined4 param_2)
 * body: 1050:467e-1050:47aa
 */

void __cdecl16far FUN_1050_467e(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined1 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 uStack_38;
  undefined1 local_2a [32];
  int local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  local_a = *(int *)((int)param_2 + 2);
  puVar5 = (undefined4 *)param_1;
  iVar7 = (int)((ulong)param_1 >> 0x10);
  if (local_a == 0) {
    uStack_38 = 0x469c;
    FUN_1050_626c(param_1);
    uStack_38 = 0x1050;
    unaff_CS = 0x13a0;
    local_a = BEGINPAINT();
  }
  uStack_38 = DAT_1070_0c24;
  if (*(int *)((int)puVar5 + 0x92) == 0 && *(int *)(puVar5 + 0x25) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    DAT_1070_0c24 = &uStack_38;
    (*(code *)*puVar1)(unaff_CS);
  }
  else {
    puVar8 = (undefined1 *)0x13a0;
    DAT_1070_0c24 = &uStack_38;
    local_8 = SAVEDC(unaff_CS);
    local_6 = 2;
    uVar2 = *(int *)((int)*(undefined4 *)((int)puVar5 + 0x92) + 8) - 1;
    if (uVar2 < 0x8000) {
      local_4 = 0;
      do {
        puVar8 = (undefined1 *)&DAT_1070_1060;
        uVar9 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar5 + 0x92),local_4);
        uVar4 = (undefined2)((ulong)uVar9 >> 0x10);
        iVar3 = (int)uVar9;
        if (((*(char *)(iVar3 + 0x29) != '\0') || ((*(byte *)(iVar3 + 0x18) & 0x10) != 0)) &&
           ((*(byte *)(iVar3 + 0x26) & 0x40) != 0)) {
          puVar8 = (undefined1 *)0x13a0;
          local_6 = EXCLUDECLIPRECT((undefined1 *)&DAT_1070_1060,
                                    *(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24),
                                    *(int *)(iVar3 + 0x1e) + *(int *)(iVar3 + 0x22),
                                    *(undefined2 *)(iVar3 + 0x20),*(undefined2 *)(iVar3 + 0x1e));
          if (local_6 == 1) break;
        }
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      } while( true );
    }
    if (local_6 != 1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      (*(code *)*puVar1)(puVar8,param_1,local_a);
    }
    iVar7 = local_a;
    RESTOREDC(puVar8,local_8);
  }
  FUN_1050_4803(param_1,0,0,local_a);
  DAT_1070_0c24 = (undefined2 *)iVar7;
  uStack_38 = 0x47cb;
  if (*(int *)((int)param_2 + 2) == 0) {
    FUN_1050_626c(param_1);
    ENDPAINT(0x1050,local_2a,unaff_SS);
  }
  return;
}


