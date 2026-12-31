
/* ==== FUN_1028_2a46 @ 1028:2a46 ==== 
 * signature: undefined __stdcall16far FUN_1028_2a46(undefined4 * param_1)
 * body: 1028:2a46-1028:2b45
 */

void __stdcall16far FUN_1028_2a46(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 uStack_6;
  
  uStack_6 = 0x2a51;
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1028_1847(param_1);
  if (*(char *)((int)puVar2 + 0x1a2) != '\0') {
    *(undefined2 *)((int)puVar2 + 0x1a5) = 0;
    *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
    if (*(char *)((int)puVar2 + 0x1ab) == '\0') {
      *(undefined2 *)((int)puVar2 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
    }
    else {
      if (*(char *)((int)puVar2 + 0x1a9) != '\0') {
        *(undefined2 *)((int)puVar2 + 0x1a5) = 2;
        *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
      }
      *(undefined1 *)((int)puVar2 + 0x1ab) = 0;
    }
    if (*(char *)(puVar2 + 0x6b) != '\0') {
      if (*(char *)((int)puVar2 + 0x1aa) != '\0') {
        uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
        *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 1;
        *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
      }
      *(undefined1 *)(puVar2 + 0x6b) = 0;
    }
    uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 0x100;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
    local_e = FUN_1050_626c(param_1);
    local_c = 0;
    uVar4 = MCISENDCOMMAND(0x1050,&local_e,unaff_SS,*(undefined2 *)((int)puVar2 + 0x1a5),
                           *(undefined2 *)((int)puVar2 + 0x1a7),0x80d);
    *(undefined2 *)((int)puVar2 + 0x1be) = (int)uVar4;
    *(int *)(puVar2 + 0x70) = (int)((ulong)uVar4 >> 0x10);
  }
  return;
}


