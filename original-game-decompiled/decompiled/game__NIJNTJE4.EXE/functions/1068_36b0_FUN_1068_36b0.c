
/* ==== FUN_1068_36b0 @ 1068:36b0 ==== 
 * signature: undefined __cdecl16far FUN_1068_36b0(void)
 * body: 1068:36b0-1068:36bc
 */

void __cdecl16far FUN_1068_36b0(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  DAT_1070_0c46 = in_CX;
  DAT_1070_0c48 = extraout_DX;
  return;
}


