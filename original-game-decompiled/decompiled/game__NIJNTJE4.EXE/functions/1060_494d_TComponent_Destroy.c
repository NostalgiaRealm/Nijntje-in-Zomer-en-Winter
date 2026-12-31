
/* ==== TComponent_Destroy @ 1060:494d ==== 
 * signature: undefined __stdcall16far TComponent_Destroy(undefined4 param_1, char param_2)
 * body: 1060:494d-1060:49a0
 */

void __stdcall16far TComponent_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_4bc7(param_1);
  FUN_1060_4b80(param_1);
  if (*(int *)(iVar1 + 4) != 0 || *(int *)(iVar1 + 6) != 0) {
    FUN_1060_4b1d((undefined4 *)*(undefined4 *)(iVar1 + 4),param_1);
  }
  FUN_1068_0548((char *)CONCAT22(*(undefined2 *)(iVar1 + 10),(char *)*(undefined2 *)(iVar1 + 8)));
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


