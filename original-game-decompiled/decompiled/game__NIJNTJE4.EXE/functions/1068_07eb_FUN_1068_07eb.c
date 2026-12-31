
/* ==== FUN_1068_07eb @ 1068:07eb ==== 
 * signature: undefined __stdcall16far FUN_1068_07eb(undefined2 param_1, undefined1 * param_2)
 * body: 1068:07eb-1068:080f
 */

void __stdcall16far FUN_1068_07eb(undefined2 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = LOADSTRING(unaff_CS,0xfe,(undefined1 *)param_2 + 1,(int)((ulong)param_2 >> 0x10),param_1);
  *param_2 = uVar1;
  return;
}


