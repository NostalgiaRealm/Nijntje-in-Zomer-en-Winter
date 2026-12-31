
/* ==== TfrmBegrip_WMEraseBkgnd @ 1008:1dd2 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_WMEraseBkgnd(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:1dd2-1008:1dec
 */

void __stdcall16far
TfrmBegrip_WMEraseBkgnd(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = 0;
  *(undefined2 *)((int)param_3 + 10) = 0;
  return;
}


