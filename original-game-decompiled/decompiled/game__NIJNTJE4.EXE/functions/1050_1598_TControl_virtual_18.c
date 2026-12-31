
/* ==== TControl_virtual_18 @ 1050:1598 ==== 
 * signature: undefined2 __stdcall16far TControl_virtual_18(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:1598-1050:1631
 */

undefined2 __stdcall16far TControl_virtual_18(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) | 8;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = FUN_1068_3c29(0x5c1,0x1050,
                        CONCAT22(*(undefined2 *)((undefined4 *)param_2 + 7),
                                 *(undefined2 *)((int)(undefined4 *)param_2 + 0x1a)));
  if ((char)iVar2 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    (*(code *)*puVar1)();
  }
  TComponent_virtual_18(puVar3,uVar4,param_2);
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xf7;
  uVar5 = 0;
  if (*(int *)((int)puVar3 + 0x1a) != 0 || *(int *)(puVar3 + 7) != 0) {
    FUN_1050_246e(param_1);
    FUN_1050_246e(param_1);
    uVar6 = FUN_1050_246e(param_1);
    uVar5 = (undefined2)uVar6;
  }
  return uVar5;
}


