
/* ==== FUN_1050_4158 @ 1050:4158 ==== 
 * signature: undefined __stdcall16far FUN_1050_4158(undefined4 * param_1)
 * body: 1050:4158-1050:41be
 */

void __stdcall16far FUN_1050_4158(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_a;
  undefined2 uStack_8;
  
  puVar2 = (undefined4 *)FUN_1058_170f(param_1);
  puVar1 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      uStack_8 = (undefined2)((ulong)puVar1 >> 0x10);
      local_a = (undefined4 *)puVar1;
      if (puVar2 == puVar1) {
        FUN_1050_4063(param_1);
        return;
      }
      puVar1 = (undefined4 *)
               CONCAT22(*(undefined2 *)(local_a + 7),(undefined4 *)*(int *)((int)local_a + 0x1a));
    } while (*(char *)(*(int *)((int)local_a + 0x1a) + 0xa7) != '\0');
  }
  return;
}


