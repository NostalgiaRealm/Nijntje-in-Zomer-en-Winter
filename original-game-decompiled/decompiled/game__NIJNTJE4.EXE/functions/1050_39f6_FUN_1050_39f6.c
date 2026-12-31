
/* ==== FUN_1050_39f6 @ 1050:39f6 ==== 
 * signature: undefined __stdcall16far FUN_1050_39f6(undefined4 param_1, undefined4 param_2)
 * body: 1050:39f6-1050:3a50
 */

void __stdcall16far FUN_1050_39f6(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint local_4;
  
  iVar2 = FUN_1050_39b0(param_1);
  if (iVar2 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      uVar5 = param_2;
      puVar4 = (undefined4 *)FUN_1050_3942(param_1,local_4);
      puVar1 = (undefined2 *)((int)*puVar4 + 0x40);
      (*(code *)*puVar1)(0x1050,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),uVar5);
      if ((*(int *)((int)param_2 + 8) != 0 || *(int *)((int)param_2 + 10) != 0) ||
         (local_4 == iVar2 - 1U)) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


