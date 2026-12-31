
/* ==== FUN_1038_35c1 @ 1038:35c1 ==== 
 * signature: undefined1 __stdcall16near FUN_1038_35c1(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 1038:35c1-1038:3643;1038:365f-1038:3669
 */

undefined1 FUN_1038_35c1(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 local_3;
  
  local_3 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (undefined4 *)param_3;
  if (((*(char *)(puVar4 + 8) != '\0') &&
      (((*(int *)((int)puVar4 + 0x45) == 0 && *(int *)((int)puVar4 + 0x47) == 0 ||
        (cVar2 = FUN_1038_35c1(param_1,*(int *)((int)*(undefined4 *)((int)puVar4 + 0x45) + 0x2f),
                               (undefined4 *)
                               CONCAT22(*(undefined2 *)((int)puVar4 + 0x47),
                                        (undefined4 *)*(undefined2 *)((int)puVar4 + 0x45))),
        cVar2 != '\0')) && (uVar3 = FUN_1038_3576(param_1,param_3), (char)uVar3 != '\0')))) &&
     (*(int *)((int)puVar4 + 0x2f) == param_2)) {
    DAT_1070_0c24 = (undefined4 *)&stack0xfff4;
    puVar1 = (undefined2 *)((int)*param_3 + 0x30);
    (*(code *)*puVar1)();
    local_3 = 1;
    DAT_1070_0c24 = puVar4;
  }
  return local_3;
}


