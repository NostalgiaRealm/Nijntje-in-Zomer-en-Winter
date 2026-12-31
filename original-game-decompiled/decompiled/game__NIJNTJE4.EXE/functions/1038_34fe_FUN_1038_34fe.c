
/* ==== FUN_1038_34fe @ 1038:34fe ==== 
 * signature: undefined2 __stdcall16far FUN_1038_34fe(undefined4 param_1)
 * body: 1038:34fe-1038:3539
 */

undefined2 __stdcall16far FUN_1038_34fe(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1038_343b(param_1);
  bVar3 = (undefined4 *)puVar4 != (undefined4 *)0x0 || (int)((ulong)puVar4 >> 0x10) != 0;
  uVar2 = 0;
  if (bVar3) {
    puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
    (*(code *)*puVar1)();
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,bVar3);
}


