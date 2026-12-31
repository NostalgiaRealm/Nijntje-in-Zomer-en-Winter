
/* ==== FUN_1038_383c @ 1038:383c ==== 
 * signature: undefined1 __stdcall16far FUN_1038_383c(undefined4 * param_1)
 * body: 1038:383c-1038:38b6
 */

undefined1 __stdcall16far FUN_1038_383c(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int unaff_SS;
  undefined1 *puVar5;
  char local_204 [513];
  undefined1 local_3;
  
  local_3 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)();
  FUN_1038_3739((int)&stack0xfffe);
  if ((*(int *)(puVar3 + 8) != 0 || *(int *)((int)puVar3 + 0x22) != 0) &&
     (iVar2 = FUN_1068_0add((char *)CONCAT22(unaff_SS,local_204),
                            (char *)CONCAT22(*(undefined2 *)((int)puVar3 + 0x22),
                                             *(char **)(puVar3 + 8))), iVar2 == 0)) {
    return local_3;
  }
  local_3 = 1;
  FUN_1068_0c4e(CONCAT22(*(undefined2 *)((int)puVar3 + 0x22),*(undefined2 *)(puVar3 + 8)));
  *(undefined2 *)(puVar3 + 8) = 0;
  *(undefined2 *)((int)puVar3 + 0x22) = 0;
  puVar5 = FUN_1068_0c01(local_204,unaff_SS);
  *(undefined1 **)(puVar3 + 8) = (undefined1 *)puVar5;
  *(undefined2 *)((int)puVar3 + 0x22) = (int)((ulong)puVar5 >> 0x10);
  return local_3;
}


