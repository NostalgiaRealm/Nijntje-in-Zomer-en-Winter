
/* ==== FUN_1028_292f @ 1028:292f ==== 
 * signature: undefined __stdcall16far FUN_1028_292f(undefined4 * param_1)
 * body: 1028:292f-1028:2a45
 */

void __stdcall16far FUN_1028_292f(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x293a;
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1028_1847(param_1);
  if (*(char *)(puVar3 + 0x69) != '\0') {
    *(undefined2 *)((int)puVar3 + 0x1a5) = 0;
    *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
    if (*(char *)((int)puVar3 + 0x1ab) == '\0') {
      *(undefined2 *)((int)puVar3 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
    }
    else {
      if (*(char *)((int)puVar3 + 0x1a9) != '\0') {
        *(undefined2 *)((int)puVar3 + 0x1a5) = 2;
        *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
      }
      *(undefined1 *)((int)puVar3 + 0x1ab) = 0;
    }
    if (*(char *)(puVar3 + 0x6b) != '\0') {
      if (*(char *)((int)puVar3 + 0x1aa) != '\0') {
        uVar1 = *(undefined2 *)((int)puVar3 + 0x1a7);
        *(uint *)((int)puVar3 + 0x1a5) = *(uint *)((int)puVar3 + 0x1a5) | 1;
        *(undefined2 *)((int)puVar3 + 0x1a7) = uVar1;
      }
      *(undefined1 *)(puVar3 + 0x6b) = 0;
    }
    uVar2 = *(uint *)((int)puVar3 + 0x1a7);
    *(undefined2 *)((int)puVar3 + 0x1a5) = *(undefined2 *)((int)puVar3 + 0x1a5);
    *(uint *)((int)puVar3 + 0x1a7) = uVar2 | 3;
    local_6 = *(undefined2 *)((int)puVar3 + 0x1ba);
    local_a = FUN_1050_626c(param_1);
    local_8 = 0;
    uVar5 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)((int)puVar3 + 0x1a5),
                           *(undefined2 *)((int)puVar3 + 0x1a7),0x80e);
    *(undefined2 *)((int)puVar3 + 0x1be) = (int)uVar5;
    *(int *)(puVar3 + 0x70) = (int)((ulong)uVar5 >> 0x10);
  }
  return;
}


