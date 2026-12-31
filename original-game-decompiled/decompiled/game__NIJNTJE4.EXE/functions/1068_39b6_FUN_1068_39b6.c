
/* ==== FUN_1068_39b6 @ 1068:39b6 ==== 
 * signature: undefined __cdecl16far FUN_1068_39b6(void)
 * body: 1068:39b6-1068:39e2
 */

void __cdecl16far FUN_1068_39b6(void)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(unaff_BP + 6) + -0xc);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)(unaff_BP + 6) = (int)uVar2;
  *(undefined2 *)(unaff_BP + 8) = (int)((ulong)uVar2 >> 0x10);
  DAT_1070_0c24 = &stack0x0000;
  return;
}


