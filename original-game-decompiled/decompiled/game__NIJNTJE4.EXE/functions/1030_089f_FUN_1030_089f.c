
/* ==== FUN_1030_089f @ 1030:089f ==== 
 * signature: undefined __cdecl16far FUN_1030_089f(void)
 * body: 1030:089f-1030:08c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1030_089f(void)

{
  undefined2 *unaff_CS;
  
  if (DAT_1070_0f30 != (undefined4 *)0x0 || DAT_1070_0f32 != 0) {
    unaff_CS = (undefined2 *)&DAT_1070_1068;
    FUN_1068_3953(_DAT_1070_0f30);
  }
  GLOBALDELETEATOM(unaff_CS,DAT_1070_01ce);
  GLOBALDELETEATOM(0x13a0,DAT_1070_01cc);
  return;
}


