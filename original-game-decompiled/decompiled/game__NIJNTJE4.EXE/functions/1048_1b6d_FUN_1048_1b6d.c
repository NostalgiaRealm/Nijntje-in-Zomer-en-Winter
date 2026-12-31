
/* ==== FUN_1048_1b6d @ 1048:1b6d ==== 
 * signature: undefined __stdcall16far FUN_1048_1b6d(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1048:1b6d-1048:1c37
 */

void __stdcall16far FUN_1048_1b6d(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_a [8];
  
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*param_2 + 0x14), cVar2 = (*(code *)*puVar1)(), cVar2 == '\0')) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    (*(code *)*puVar1)();
    FUN_1048_2148(param_1,1);
    uVar6 = FUN_1048_1633(*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
    uVar6 = FUN_1048_0ca5((int)uVar6,(int)((ulong)uVar6 >> 0x10));
    SETBKCOLOR(0x1048,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = *(undefined4 *)((int)(undefined4 *)param_1 + 7);
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar4 = (int)uVar6;
    uVar6 = FUN_1048_0ca5(*(undefined2 *)(iVar4 + 0x10),*(int *)(iVar4 + 0x12));
    SETTEXTCOLOR(0x1048,uVar6);
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    puVar8 = param_2;
    iVar4 = (*(code *)*puVar1)(0x13a0,param_2,param_3,param_4,local_a);
    iVar4 = iVar4 + param_4;
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    puVar7 = param_2;
    iVar3 = (*(code *)*puVar1)(0x13a0);
    FUN_1060_0657(iVar3 + param_3,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),iVar4,
                  (undefined2 *)puVar8);
    puVar1 = (undefined2 *)((int)*param_2 + 0x10);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_2);
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1);
  }
  return;
}


