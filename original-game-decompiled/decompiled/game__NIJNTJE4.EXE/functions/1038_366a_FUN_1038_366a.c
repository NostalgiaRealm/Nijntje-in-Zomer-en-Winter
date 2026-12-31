
/* ==== FUN_1038_366a @ 1038:366a ==== 
 * signature: char __stdcall16far FUN_1038_366a(undefined4 param_1, undefined4 param_2)
 * body: 1038:366a-1038:3738
 */

char __stdcall16far FUN_1038_366a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint local_6;
  char local_3;
  
  local_3 = '\0';
  if (*(int *)((int)param_1 + 0x1e) != 0) {
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    local_6 = (uint)*(byte *)((int)param_2 + 2);
    iVar1 = GETKEYSTATE();
    if (iVar1 < 0) {
      local_6 = local_6 + 0x2000;
    }
    iVar1 = GETKEYSTATE(0x13a0,0x11);
    if (iVar1 < 0) {
      local_6 = local_6 + 0x4000;
    }
    if ((*(uint *)((int)param_2 + 6) & 0x2000) != 0) {
      local_6 = local_6 + 0x8000;
    }
    puVar3 = (undefined4 *)FUN_1038_343b(param_1);
    iVar1 = (int)((ulong)puVar3 >> 0x10);
    if (((((undefined4 *)puVar3 != (undefined4 *)0x0 || iVar1 != 0) &&
         (local_3 = FUN_1038_35c1((undefined4 *)&stack0xfffe,local_6,puVar3), local_3 == '\0')) &&
        (*(uint *)((int)(undefined4 *)puVar3 + 0x2f) != local_6)) &&
       (puVar3 = (undefined4 *)FUN_1038_343b(param_1),
       (undefined4 *)puVar3 != (undefined4 *)0x0 || (int)((ulong)puVar3 >> 0x10) != 0)) {
      local_3 = FUN_1038_35c1((undefined4 *)&stack0xfffe,local_6,puVar3);
    }
  }
  return local_3;
}


