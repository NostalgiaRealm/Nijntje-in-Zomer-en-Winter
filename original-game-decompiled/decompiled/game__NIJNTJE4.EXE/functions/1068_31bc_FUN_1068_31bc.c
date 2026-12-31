
/* ==== FUN_1068_31bc @ 1068:31bc ==== 
 * signature: undefined __cdecl16near FUN_1068_31bc(void)
 * body: 1068:31bc-1068:31e6
 */

void __cdecl16near FUN_1068_31bc(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1070_1314 == 0;
  if (!bVar1) {
    FUN_1068_3272();
    if (bVar1) {
      DAT_1070_1318 = 3;
      DAT_1070_131a = *(undefined2 *)(unaff_DI + 2);
      DAT_1070_131c = *(undefined2 *)(unaff_DI + 4);
      FUN_1068_314c();
    }
  }
  return;
}


