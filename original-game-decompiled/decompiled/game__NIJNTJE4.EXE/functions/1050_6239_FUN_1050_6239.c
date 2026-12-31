
/* ==== FUN_1050_6239 @ 1050:6239 ==== 
 * signature: undefined __stdcall16far FUN_1050_6239(undefined4 * param_1)
 * body: 1050:6239-1050:626b
 */

void __stdcall16far FUN_1050_6239(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) == 0) {
    if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
      unaff_CS = 0x1050;
      FUN_1050_6239((undefined4 *)*(undefined4 *)((int)puVar2 + 0x1a));
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(unaff_CS,param_1);
  }
  return;
}


