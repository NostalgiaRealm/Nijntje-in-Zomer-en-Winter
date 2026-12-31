
/* ==== FUN_1048_4093 @ 1048:4093 ==== 
 * signature: undefined __stdcall16far FUN_1048_4093(undefined4 param_1, undefined2 * param_2)
 * body: 1048:4093-1048:4137;1048:414c-1048:414f
 */

void __stdcall16far FUN_1048_4093(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != (undefined2 *)0x0) {
    cVar2 = '\x01';
    uVar6 = FUN_1068_3ab1(param_2);
    local_6 = (undefined4 *)FUN_1068_3924((int)uVar6,(int)((ulong)uVar6 >> 0x10),cVar2);
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    puVar3 = (undefined4 *)local_6;
    puVar1 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar1)();
    *(undefined2 *)(puVar3 + 1) = 0x44fb;
    *(undefined2 *)((int)puVar3 + 6) = 0x1048;
    *(int *)(puVar3 + 2) = iVar4;
    *(undefined2 *)((int)puVar3 + 10) = uVar5;
  }
  uVar7 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xfff2;
  FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar4 + 4));
  *(undefined2 *)(iVar4 + 4) = (undefined4 *)local_6;
  *(undefined2 *)(iVar4 + 6) = local_6._2_2_;
  FUN_1048_44fb(param_1);
  DAT_1070_0c24 = (undefined1 *)uVar7;
  return;
}


