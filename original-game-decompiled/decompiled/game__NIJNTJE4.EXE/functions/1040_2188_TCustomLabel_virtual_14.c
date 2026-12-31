
/* ==== TCustomLabel_virtual_14 @ 1040:2188 ==== 
 * signature: undefined __stdcall16far TCustomLabel_virtual_14(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1040:2188-1040:21cb
 */

void __stdcall16far TCustomLabel_virtual_14(undefined4 param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_14(param_1,param_2,param_3,param_4);
  if (param_2 == '\x01') {
    if ((param_4 == *(int *)(iVar1 + 0x90)) && (param_3 == *(int *)(iVar1 + 0x8e))) {
      *(undefined2 *)(iVar1 + 0x8e) = 0;
      *(undefined2 *)(iVar1 + 0x90) = 0;
    }
  }
  return;
}


