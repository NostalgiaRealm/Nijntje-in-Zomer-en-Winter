
/* ==== TBitmap_virtual_08 @ 1048:5696 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1048:5696-1048:5731
 */

void __stdcall16far TBitmap_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = FUN_1068_3c29(0x83f,0x1048,param_2), (char)iVar2 == '\0')) {
    TGraphic_virtual_08(param_1,param_2);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_1048_5da3(param_1,0,0,0,0,0,0,0);
  }
  else {
    FUN_1048_525c(*(undefined4 *)((int)(undefined4 *)param_2 + 0xe));
    FUN_1048_526a((undefined4 *)*(undefined4 *)((int)puVar3 + 0xe));
    uVar1 = *(undefined2 *)((undefined4 *)param_2 + 4);
    *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)((int)(undefined4 *)param_2 + 0xe);
    *(undefined2 *)(puVar3 + 4) = uVar1;
  }
  FUN_1048_3ee8(param_1);
  return;
}


