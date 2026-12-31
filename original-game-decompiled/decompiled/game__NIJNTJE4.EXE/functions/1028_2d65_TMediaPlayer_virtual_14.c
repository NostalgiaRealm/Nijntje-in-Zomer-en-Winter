
/* ==== TMediaPlayer_virtual_14 @ 1028:2d65 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_14(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1028:2d65-1028:2dc1
 */

void __stdcall16far TMediaPlayer_virtual_14(undefined4 param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_14(param_1,param_2,param_3,param_4);
  if (param_2 == '\x01') {
    if ((param_4 == *(int *)(iVar1 + 0x1c5)) && (param_3 == *(int *)(iVar1 + 0x1c3))) {
      if (*(char *)(iVar1 + 0x19e) != '\0') {
        FUN_1028_2dc2(param_1);
      }
      *(undefined2 *)(iVar1 + 0x1c3) = 0;
      *(undefined2 *)(iVar1 + 0x1c5) = 0;
    }
  }
  return;
}


