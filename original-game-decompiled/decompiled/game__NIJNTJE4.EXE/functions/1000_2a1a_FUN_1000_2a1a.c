
/* ==== FUN_1000_2a1a @ 1000:2a1a ==== 
 * signature: undefined __stdcall16far FUN_1000_2a1a(undefined4 param_1)
 * body: 1000:2a1a-1000:2ae0
 */

void __stdcall16far FUN_1000_2a1a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_6;
  
  FUN_1068_288e();
  FUN_1068_36b0();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1048_1482(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x180) + 0x9b),0);
  FUN_1048_1482(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x184) + 0x9b),0);
  FUN_1048_1482(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x188) + 0x9b),0);
  for (iVar1 = 1; *(undefined2 *)(iVar1 * 2 + 0xd26) = 0, iVar1 != 8; iVar1 = iVar1 + 1) {
  }
  iVar1 = 1;
  while( true ) {
    uVar3 = FUN_1020_2d7d(8,1);
    local_6 = (int)uVar3;
    while (*(int *)(local_6 * 2 + 0xd26) != 0) {
      local_6 = local_6 + 1;
      if (8 < local_6) {
        local_6 = 1;
      }
    }
    *(int *)(local_6 * 2 + 0xd26) = iVar1;
    if (iVar1 == 8) break;
    iVar1 = iVar1 + 1;
  }
  DAT_1070_0d3e = 0;
  DAT_1070_0d22 = 0xffff;
  return;
}


