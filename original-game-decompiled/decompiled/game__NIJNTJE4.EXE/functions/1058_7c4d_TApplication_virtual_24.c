
/* ==== TApplication_virtual_24 @ 1058:7c4d ==== 
 * signature: undefined __stdcall16far TApplication_virtual_24(int param_1, int param_2, undefined4 param_3)
 * body: 1058:7c4d-1058:7c75
 */

void __stdcall16far TApplication_virtual_24(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(int *)(iVar1 + 0x14) == param_2) && (*(int *)(iVar1 + 0x12) == param_1)) {
    *(undefined2 *)(iVar1 + 0x12) = 0;
    *(undefined2 *)(iVar1 + 0x14) = 0;
  }
  return;
}


