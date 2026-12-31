
/* ==== TSlider_dyn_fffa @ 1010:1c01 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fffa(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char param_5)
 * body: 1010:1c01-1010:1cfc
 */

void __stdcall16far
TSlider_dyn_fffa(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                char param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_dyn_fffa(param_1);
  if (param_5 == '\0') {
    FUN_1060_063d(param_2,param_3);
    iVar1 = PTINRECT();
    if (iVar1 != 0) {
      *(undefined1 *)(puVar2 + 0x3b) = 1;
      uVar4 = FUN_1060_063d(param_2,param_3);
      *(undefined2 *)((int)puVar2 + 0xed) = (int)uVar4;
      *(undefined2 *)((int)puVar2 + 0xef) = (int)((ulong)uVar4 >> 0x10);
      *(undefined2 *)((int)puVar2 + 0xf1) = *(undefined2 *)((int)puVar2 + 0xfb);
      return;
    }
  }
  uVar4 = FUN_1060_063d(0,0);
  *(undefined2 *)((int)puVar2 + 0xed) = (int)uVar4;
  *(undefined2 *)((int)puVar2 + 0xef) = (int)((ulong)uVar4 >> 0x10);
  *(undefined2 *)((int)puVar2 + 0xf1) = 0;
  FUN_1068_32db();
  FUN_1068_28fc();
  iVar1 = FUN_1068_2cd7();
  FUN_1010_17f3(param_1,*(int *)((int)puVar2 + 0xf7) + iVar1);
  return;
}


