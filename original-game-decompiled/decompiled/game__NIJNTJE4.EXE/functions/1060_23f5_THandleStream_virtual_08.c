
/* ==== THandleStream_virtual_08 @ 1060:23f5 ==== 
 * signature: undefined4 __stdcall16far THandleStream_virtual_08(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1060:23f5-1060:241d
 */

undefined4 __stdcall16far
THandleStream_virtual_08
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = _LLSEEK(unaff_CS,param_3,param_4,param_5);
  return uVar1;
}


