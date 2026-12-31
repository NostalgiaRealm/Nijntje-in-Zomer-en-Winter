
/* ==== THandleStream_virtual_00 @ 1060:2377 ==== 
 * signature: long __stdcall16far THandleStream_virtual_00(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1060:2377-1060:23b5
 */

long __stdcall16far
THandleStream_virtual_00
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5)

{
  undefined2 unaff_CS;
  long lVar1;
  
  lVar1 = _HREAD(unaff_CS,param_3,param_4,param_5);
  if (lVar1 == -1) {
    lVar1 = 0;
  }
  return lVar1;
}


