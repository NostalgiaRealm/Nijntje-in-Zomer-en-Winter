
/* ==== TMediaPlayer_virtual_10 @ 1028:0707 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_10(undefined4 * param_1)
 * body: 1028:0707-1028:0737
 */

void __stdcall16far TMediaPlayer_virtual_10(undefined4 *param_1)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TComponent_virtual_10(param_1);
  if (((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) &&
     (*(char *)((undefined4 *)param_1 + 0xb3) != '\0')) {
    FUN_1028_1927(param_1);
  }
  return;
}


