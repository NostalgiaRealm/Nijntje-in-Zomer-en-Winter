
/* ==== FUN_1058_334d @ 1058:334d ==== 
 * signature: undefined __stdcall16far FUN_1058_334d(undefined4 * param_1)
 * body: 1058:334d-1058:33a5
 */

void __stdcall16far FUN_1058_334d(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x3f] + 8);
  (*(code *)*puVar1)();
  if (*(char *)((int)puVar2 + 0xee) == '\x01') {
    unaff_CS = 0x1050;
    FUN_1050_2279(param_1);
  }
  uVar5 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
  iVar3 = (int)DAT_1070_107e;
  if ((iVar4 == *(int *)(iVar3 + 0x22)) && (puVar2 == (undefined4 *)*(int *)(iVar3 + 0x20))) {
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar3 + 0x1a));
  }
  return;
}


