
/* ==== FUN_1068_31e7 @ 1068:31e7 ==== 
 * signature: undefined __cdecl16near FUN_1068_31e7(void)
 * body: 1068:31e7-1068:3217
 */

void __cdecl16near FUN_1068_31e7(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1070_1314 == 0;
  if (!bVar1) {
    FUN_1068_3272();
    if (bVar1) {
      DAT_1070_1318 = 2;
      DAT_1070_131a = *(undefined2 *)(unaff_DI + 4);
      DAT_1070_131c = *(undefined2 *)(unaff_DI + 6);
      FUN_1068_314c();
    }
  }
  return;
}


