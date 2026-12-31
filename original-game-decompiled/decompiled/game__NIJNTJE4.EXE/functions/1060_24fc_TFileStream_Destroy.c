
/* ==== TFileStream_Destroy @ 1060:24fc ==== 
 * signature: undefined __stdcall16far TFileStream_Destroy(undefined4 param_1, char param_2)
 * body: 1060:24fc-1060:2520
 */

void __stdcall16far TFileStream_Destroy(undefined4 param_1,char param_2)

{
  if (-1 < *(int *)((int)param_1 + 4)) {
    _LCLOSE();
  }
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


