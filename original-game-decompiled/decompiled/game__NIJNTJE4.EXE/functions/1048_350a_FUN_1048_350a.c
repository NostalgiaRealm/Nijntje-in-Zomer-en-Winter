
/* ==== FUN_1048_350a @ 1048:350a ==== 
 * signature: undefined __stdcall16near FUN_1048_350a(int param_1, undefined2 * param_2)
 * body: 1048:350a-1048:361d
 */

void FUN_1048_350a(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  byte local_8;
  byte local_7;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined2 *)param_2;
  *param_2 = 0x28;
  puVar4[1] = 0;
  puVar4[2] = local_e;
  puVar4[3] = local_e >> 0xf;
  puVar4[4] = local_c;
  puVar4[5] = local_c >> 0xf;
  if (param_1 == 0) {
    puVar4[7] = (uint)local_7 * (uint)local_8;
  }
  else if (param_1 == 2) {
    puVar4[7] = 1;
  }
  else if (param_1 == 0x10) {
    puVar4[7] = 4;
  }
  else if (param_1 == 0x100) {
    puVar4[7] = 8;
  }
  puVar4[6] = 1;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  puVar4[0x12] = 0;
  puVar4[0x13] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  if ((*(char *)(puVar4 + 7) == '\x10') || (*(char *)(puVar4 + 7) == ' ')) {
    puVar4[7] = 0x18;
  }
  iVar2 = 0;
  uVar1 = FUN_1068_32db();
  uVar6 = FUN_1048_2dc6(uVar1,iVar2);
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar2 = FUN_1068_32db();
  puVar4[10] = iVar2;
  puVar4[0xb] = uVar3;
  return;
}


