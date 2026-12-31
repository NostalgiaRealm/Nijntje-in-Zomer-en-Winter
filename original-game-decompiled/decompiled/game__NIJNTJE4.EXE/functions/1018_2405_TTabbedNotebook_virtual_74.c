
/* ==== TTabbedNotebook_virtual_74 @ 1018:2405 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_74(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1018:2405-1018:246e
 */

void __stdcall16far
TTabbedNotebook_virtual_74(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)(undefined4 *)param_1 + 0xde);
  uVar2 = *(int *)((int)uVar1 + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while (lVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xde),
                                 local_4), lVar4 != CONCAT22(param_3,param_2)) {
      if (local_4 == uVar2) goto LAB_1018_245b;
      local_4 = local_4 + 1;
    }
    FUN_1018_246f(param_1,local_4);
  }
  else {
LAB_1018_245b:
    TWinControl_virtual_74(param_1);
  }
  return;
}


