
/* ==== TForm_virtual_20 @ 1058:2ee8 ==== 
 * signature: undefined __stdcall16far TForm_virtual_20(undefined4 param_1, byte * param_2, byte * param_3, int param_4, int param_5)
 * body: 1058:2ee8-1058:2f38
 */

void __stdcall16far
TForm_virtual_20(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_20(param_1,param_2,param_3,param_4,param_5);
  if (*(int *)(iVar3 + 0x106) != 0 || *(int *)(iVar3 + 0x108) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar2,
                       (int)((ulong)puVar2 >> 0x10),param_2,param_3,param_4,param_5);
  }
  return;
}


