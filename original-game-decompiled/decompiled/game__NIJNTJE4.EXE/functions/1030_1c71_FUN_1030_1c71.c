
/* ==== FUN_1030_1c71 @ 1030:1c71 ==== 
 * signature: undefined __stdcall16far FUN_1030_1c71(undefined4 param_1, undefined4 * param_2)
 * body: 1030:1c71-1030:1d23
 */

void __stdcall16far FUN_1030_1c71(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1030_1ba1(param_1);
  puVar7 = (undefined4 *)*(undefined4 *)(iVar3 + 4);
  puVar1 = (undefined2 *)((int)*puVar7 + 8);
  (*(code *)*puVar1)(0x1030,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),param_2);
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*param_2 + 0x18), puVar7 = param_2, iVar2 = (*(code *)*puVar1)(),
     0 < iVar2)) {
    uVar5 = FUN_1048_5a69(param_2);
    *(undefined2 *)(iVar3 + 0x14) = (int)uVar5;
    *(undefined2 *)(iVar3 + 0x16) = (int)(uVar5 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    uVar4 = (*(code *)*puVar1)(0x1048,param_2,puVar7);
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    puVar6 = (undefined4 *)param_2;
    iVar3 = (*(code *)*puVar1)(0x1048,param_2,uVar4);
    if (iVar3 % (int)puVar6 == 0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x18);
      (*(code *)*puVar1)(0x1048,param_2);
      puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
      local_4 = (*(code *)*puVar1)();
      local_4 = local_4 / (int)(undefined4 *)param_2;
      if (4 < local_4) {
        local_4 = 1;
      }
      FUN_1030_1d24(param_1,(char)local_4);
    }
  }
  return;
}


