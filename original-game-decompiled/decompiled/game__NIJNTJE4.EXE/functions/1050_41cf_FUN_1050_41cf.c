
/* ==== FUN_1050_41cf @ 1050:41cf ==== 
 * signature: undefined __stdcall16near FUN_1050_41cf(undefined2 param_1, undefined4 * param_2, int * param_3)
 * body: 1050:41cf-1050:422e
 */

void FUN_1050_41cf(undefined2 param_1,undefined4 *param_2,int *param_3)

{
  undefined2 *puVar1;
  undefined1 **ppuVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined1 *puStack_16;
  undefined1 *puStack_14;
  undefined2 uStack_12;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  
  puStack_c = &stack0xfffe;
  puStack_14 = &stack0xfffe;
  uStack_a = 0x41c5;
  puStack_16 = (undefined1 *)&uStack_e;
  uStack_e = DAT_1070_0c24;
  uStack_12 = 0x41bf;
  DAT_1070_0c24 = &puStack_16;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  ppuVar2 = &puStack_16;
  if ((*param_3 == 0xf) && (ppuVar2 = &puStack_16, piVar3[3] == -0x2102)) {
    piVar3[1] = piVar3[2];
    piVar3[2] = 0;
    piVar3[3] = 0;
    ppuVar2 = DAT_1070_0c24;
  }
  DAT_1070_0c24 = ppuVar2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  (*(code *)*puVar1)();
  DAT_1070_0c24 = (undefined1 **)(undefined4 *)param_2;
  FUN_1050_1267();
  FUN_1048_501b();
  return;
}


