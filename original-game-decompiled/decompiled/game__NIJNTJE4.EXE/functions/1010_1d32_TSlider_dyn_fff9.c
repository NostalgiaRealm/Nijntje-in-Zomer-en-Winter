
/* ==== TSlider_dyn_fff9 @ 1010:1d32 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff9(undefined4 * param_1)
 * body: 1010:1d32-1010:1dcb
 */

void __stdcall16far TSlider_dyn_fff9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_dyn_fff9(param_1);
  if (*(char *)(puVar2 + 0x3b) != '\0') {
    FUN_1068_32db();
    FUN_1068_28fc();
    iVar1 = FUN_1068_2cd7();
    FUN_1010_17f3(param_1,*(int *)((int)puVar2 + 0xf1) + *(int *)((int)puVar2 + 0xf7) + iVar1);
  }
  return;
}


