
/* ==== FUN_1028_257f @ 1028:257f ==== 
 * signature: undefined __stdcall16far FUN_1028_257f(undefined4 * param_1)
 * body: 1028:257f-1028:2705;1028:2709-1028:27ec
 */

void __stdcall16far FUN_1028_257f(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  char cVar6;
  
  local_6 = 0x258a;
  FUN_1068_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  FUN_1028_1847(param_1);
  *(undefined2 *)((int)puVar7 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar7 + 0x1a7) = 0;
  if (*(char *)((int)puVar7 + 0x1ab) == '\0') {
    *(undefined2 *)((int)puVar7 + 0x1a5) = 2;
    *(undefined2 *)((int)puVar7 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar7 + 0x1a9) != '\0') {
      *(undefined2 *)((int)puVar7 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar7 + 0x1a7) = 0;
    }
    *(undefined1 *)((int)puVar7 + 0x1ab) = 0;
  }
  if (*(char *)(puVar7 + 0x6b) != '\0') {
    if (*(char *)((int)puVar7 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)((int)puVar7 + 0x1a7);
      *(uint *)((int)puVar7 + 0x1a5) = *(uint *)((int)puVar7 + 0x1a5) | 1;
      *(undefined2 *)((int)puVar7 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(puVar7 + 0x6b) = 0;
  }
  uVar2 = *(uint *)((int)puVar7 + 0x1a5);
  uVar1 = *(undefined2 *)((int)puVar7 + 0x1a7);
  cVar3 = FUN_1028_3253(param_1);
  uVar10 = (ulong)local_6;
  if (cVar3 == '\n') {
    uVar11 = FUN_1028_31eb(param_1);
    uVar9 = FUN_1028_31eb(param_1);
    uVar10 = FUN_1028_2b87(param_1,(uint)uVar9 & 0xff);
    uVar9 = FUN_1028_3183(param_1);
    local_c = (int)(uVar10 >> 0x10);
    local_e = (int)uVar10;
    cVar4 = (char)((ulong)uVar11 >> 8);
    cVar5 = (char)(uVar10 >> 8);
    cVar3 = (char)((ulong)uVar11 >> 0x10);
    cVar6 = (char)(uVar10 >> 0x10);
    if ((char)uVar9 == '\x02') {
      if ((((char)uVar11 == '\x01') || (cVar4 != cVar5)) || (cVar3 != cVar6)) {
        FUN_1028_2bec(param_1,local_e,local_c);
      }
      else {
        uVar11 = FUN_1028_31eb(param_1);
        uVar11 = FUN_1028_2b87(param_1,((uint)uVar11 & 0xff) - 1);
        FUN_1028_2bec(param_1,(int)uVar11,(int)((ulong)uVar11 >> 0x10));
      }
      FUN_1028_1d3c(param_1);
      *(undefined1 *)((int)puVar7 + 0x176) = 0;
      return;
    }
    if ((((char)uVar11 != '\x01') && (cVar4 == cVar5)) && (cVar3 == cVar6)) {
      uVar11 = FUN_1028_31eb(param_1);
      uVar10 = FUN_1028_2b87(param_1,((uint)uVar11 & 0xff) - 1);
    }
    *(uint *)((int)puVar7 + 0x1a5) = uVar2 | 8;
    *(undefined2 *)((int)puVar7 + 0x1a7) = uVar1;
  }
  else {
    *(uint *)((int)puVar7 + 0x1a5) = uVar2 | 0x100;
    *(undefined2 *)((int)puVar7 + 0x1a7) = uVar1;
  }
  local_6 = (uint)uVar10;
  local_a = FUN_1050_626c(param_1);
  local_8 = 0;
  uVar11 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)((int)puVar7 + 0x1a5),
                          *(undefined2 *)((int)puVar7 + 0x1a7),0x807);
  *(undefined2 *)((int)puVar7 + 0x1be) = (int)uVar11;
  *(int *)(puVar7 + 0x70) = (int)((ulong)uVar11 >> 0x10);
  return;
}


