
/* ==== FUN_1018_299e @ 1018:299e ==== 
 * signature: undefined __stdcall16far FUN_1018_299e(undefined4 * param_1)
 * body: 1018:299e-1018:2e7c
 */

void __stdcall16far FUN_1018_299e(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  int local_1c;
  int local_18;
  int local_16;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)param_1);
  if (1 < *(int *)((int)puVar9 + 0xfa)) {
    local_16 = local_6 + (*(int *)((int)puVar9 + 0xfa) + -1) * -8 + -2;
    iVar8 = *(int *)((int)*(undefined4 *)((int)puVar9 + 0xe2) + 8) % *(int *)(puVar9 + 0x3e);
    local_1c = *(int *)((int)puVar9 + 0xfa) + -1;
    if (0 < local_1c) {
      while( true ) {
        iVar3 = local_6 + (local_1c + -1) * -8;
        iVar4 = iVar3 + -2;
        if (*(int *)((int)puVar9 + 0xee) / *(int *)(puVar9 + 0x3e) == local_1c) {
          local_18 = iVar8 * *(int *)(puVar9 + 0x3f) + 4 +
                     (*(int *)((int)puVar9 + 0xfa) - local_1c) * 8;
        }
        else {
          local_18 = local_16;
        }
        iVar5 = local_1c * *(int *)(puVar9 + 0x37) + local_8;
        iVar6 = iVar5 + 4;
        iVar7 = local_4 + (*(int *)((int)puVar9 + 0xfa) - local_1c) * -8;
        puVar2 = (undefined4 *)puVar9[0x36];
        uVar12 = (undefined2)((ulong)puVar2 >> 0x10);
        puVar10 = (undefined4 *)puVar2;
        FUN_1048_13ac(*(undefined4 *)((int)puVar10 + 0xb),0,0);
        FUN_1048_1d47(puVar2,iVar6,local_18);
        FUN_1048_1d0a(puVar2,iVar6,iVar4);
        FUN_1048_1d0a(puVar2,iVar7 + -6,iVar4);
        FUN_1048_1d0a(puVar2,iVar7 + -6,local_16);
        if ((iVar8 < 1) ||
           ((*(int *)((int)puVar9 + 0xee) / *(int *)(puVar9 + 0x3e) != local_1c &&
            (*(int *)((int)puVar9 + 0xee) / *(int *)(puVar9 + 0x3e) + 1 != local_1c)))) {
          FUN_1048_13ac(*(undefined4 *)((int)puVar10 + 0xb),0xfff0,0xffff);
          FUN_1048_1d47(puVar2,iVar6,iVar3 + -9);
          FUN_1048_1d0a(puVar2,iVar6,iVar3 + -4);
          FUN_1048_1d0a(puVar2,iVar5 + 5,iVar3 + -4);
          FUN_1048_1d0a(puVar2,iVar5 + 5,iVar3 + -10);
        }
        else {
          FUN_1048_13ac(*(undefined4 *)((int)puVar10 + 0xb),0xffeb,0xffff);
          FUN_1048_1d47(puVar2,iVar6,local_18 + -1);
          FUN_1048_1d0a(puVar2,iVar5 + 5,local_18);
          FUN_1048_1d0a(puVar2,iVar5 + 5,iVar3 + -3);
        }
        FUN_1048_13ac(*(undefined4 *)((int)puVar10 + 0xb),0xffef,0xffff);
        FUN_1048_1d47(puVar2,iVar6,iVar3 + -3);
        FUN_1048_1d0a(puVar2,iVar7 + -7,iVar3 + -3);
        FUN_1048_1d0a(puVar2,iVar7 + -7,local_16);
        if (local_1c == 1) break;
        local_1c = local_1c + -1;
        local_16 = iVar4;
      }
    }
  }
  local_a = local_a + 2;
  local_4 = local_4 + -2;
  local_6 = local_6 + (*(int *)((int)puVar9 + 0xfa) + -1) * -8 + -2;
  local_8 = *(int *)((int)puVar9 + 0xfa) * *(int *)(puVar9 + 0x37) + 4;
  local_10 = 0;
  if (-1 < *(int *)((int)puVar9 + 0xee)) {
    uVar13 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar9 + 0xe2),
                           *(int *)((int)puVar9 + 0xee));
    local_10 = *(int *)((int)uVar13 + 0x22);
    uVar13 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar9 + 0xe2),
                           *(int *)((int)puVar9 + 0xee));
    local_10 = *(int *)((int)uVar13 + 0x1e) + local_10;
  }
  puVar2 = (undefined4 *)puVar9[0x36];
  uVar11 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar9 = (undefined4 *)puVar2;
  FUN_1048_13ac(*(undefined4 *)((int)puVar9 + 0xb),0,0);
  FUN_1048_1d47(puVar2,local_8,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_6 + -1);
  FUN_1048_1d0a(puVar2,local_8,local_6 + -1);
  FUN_1048_1d0a(puVar2,local_8,local_10);
  INFLATERECT(0x1048,0xffff,0xffff,&local_a);
  FUN_1048_13ac(*(undefined4 *)((int)puVar9 + 0xb),0xffef,0xffff);
  FUN_1048_1d47(puVar2,local_4 + -1,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_6 + -1);
  FUN_1048_1d0a(puVar2,local_8,local_6 + -1);
  FUN_1048_13ac(*(undefined4 *)((int)puVar9 + 0xb),0xffeb,0xffff);
  FUN_1048_1d47(puVar2,local_8,local_10);
  FUN_1048_1d0a(puVar2,local_8,local_6 + -1);
  FUN_1048_1d47(puVar2,local_8,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_a);
  INFLATERECT(0x1048,0xffff,0xffff,&local_a);
  FUN_1048_13ac(*(undefined4 *)((int)puVar9 + 0xb),0xffef,0xffff);
  FUN_1048_1d47(puVar2,local_4 + -1,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_6 + -1);
  FUN_1048_1d0a(puVar2,local_8,local_6 + -1);
  FUN_1048_13ac(*(undefined4 *)((int)puVar9 + 0xb),0xffeb,0xffff);
  FUN_1048_1d47(puVar2,local_8,local_10);
  FUN_1048_1d0a(puVar2,local_8,local_6 + -1);
  FUN_1048_1d47(puVar2,local_8,local_a);
  FUN_1048_1d0a(puVar2,local_4 + -1,local_a);
  return;
}


