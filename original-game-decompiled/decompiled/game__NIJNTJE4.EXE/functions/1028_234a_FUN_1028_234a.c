
/* ==== FUN_1028_234a @ 1028:234a ==== 
 * signature: undefined __stdcall16far FUN_1028_234a(undefined4 * param_1)
 * body: 1028:234a-1028:249c;1028:24a0-1028:257e
 */

void __stdcall16far FUN_1028_234a(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  
  local_6 = 0x2355;
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1028_1847(param_1);
  *(undefined2 *)((int)puVar4 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar4 + 0x1a7) = 0;
  if (*(char *)((int)puVar4 + 0x1ab) == '\0') {
    *(undefined2 *)((int)puVar4 + 0x1a5) = 2;
    *(undefined2 *)((int)puVar4 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar4 + 0x1a9) != '\0') {
      *(undefined2 *)((int)puVar4 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar4 + 0x1a7) = 0;
    }
    *(undefined1 *)((int)puVar4 + 0x1ab) = 0;
  }
  if (*(char *)(puVar4 + 0x6b) != '\0') {
    if (*(char *)((int)puVar4 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)((int)puVar4 + 0x1a7);
      *(uint *)((int)puVar4 + 0x1a5) = *(uint *)((int)puVar4 + 0x1a5) | 1;
      *(undefined2 *)((int)puVar4 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(puVar4 + 0x6b) = 0;
  }
  uVar2 = *(uint *)((int)puVar4 + 0x1a5);
  uVar1 = *(undefined2 *)((int)puVar4 + 0x1a7);
  cVar3 = FUN_1028_3253(param_1);
  uVar7 = (ulong)local_6;
  if (cVar3 == '\n') {
    uVar8 = FUN_1028_3183(param_1);
    if ((char)uVar8 == '\x02') {
      uVar8 = FUN_1028_3111(param_1);
      uVar6 = FUN_1028_31eb(param_1);
      if (((int)((ulong)uVar8 >> 0x10) == 0) && (((uint)uVar6 & 0xff) == (uint)uVar8)) {
        uVar8 = FUN_1028_3111(param_1);
        uVar8 = FUN_1028_2b87(param_1,(int)uVar8);
        FUN_1028_2bec(param_1,(int)uVar8,(int)((ulong)uVar8 >> 0x10));
      }
      else {
        uVar8 = FUN_1028_31eb(param_1);
        uVar8 = FUN_1028_2b87(param_1,((uint)uVar8 & 0xff) + 1);
        FUN_1028_2bec(param_1,(int)uVar8,(int)((ulong)uVar8 >> 0x10));
      }
      FUN_1028_1d3c(param_1);
      *(undefined1 *)((int)puVar4 + 0x176) = 0;
      return;
    }
    uVar8 = FUN_1028_3111(param_1);
    uVar6 = FUN_1028_31eb(param_1);
    if (((int)((ulong)uVar8 >> 0x10) == 0) && (((uint)uVar6 & 0xff) == (uint)uVar8)) {
      uVar8 = FUN_1028_3111(param_1);
      uVar7 = FUN_1028_2b87(param_1,(int)uVar8);
    }
    else {
      uVar8 = FUN_1028_31eb(param_1);
      uVar7 = FUN_1028_2b87(param_1,((uint)uVar8 & 0xff) + 1);
    }
    *(uint *)((int)puVar4 + 0x1a5) = uVar2 | 8;
    *(undefined2 *)((int)puVar4 + 0x1a7) = uVar1;
  }
  else {
    *(uint *)((int)puVar4 + 0x1a5) = uVar2 | 0x200;
    *(undefined2 *)((int)puVar4 + 0x1a7) = uVar1;
  }
  local_6 = (uint)uVar7;
  local_a = FUN_1050_626c(param_1);
  local_8 = 0;
  uVar8 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)((int)puVar4 + 0x1a5),
                         *(undefined2 *)((int)puVar4 + 0x1a7),0x807);
  *(undefined2 *)((int)puVar4 + 0x1be) = (int)uVar8;
  *(int *)(puVar4 + 0x70) = (int)((ulong)uVar8 >> 0x10);
  return;
}


