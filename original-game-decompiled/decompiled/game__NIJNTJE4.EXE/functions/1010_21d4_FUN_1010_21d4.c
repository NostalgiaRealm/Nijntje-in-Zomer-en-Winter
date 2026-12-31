
/* ==== FUN_1010_21d4 @ 1010:21d4 ==== 
 * signature: undefined __cdecl16far FUN_1010_21d4(undefined4 param_1, undefined4 param_2)
 * body: 1010:21d4-1010:2248
 */

/* WARNING: Removing unreachable block (ram,0x10102233) */

void __cdecl16far FUN_1010_21d4(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  
  FUN_1068_288e();
  puStack_e = (undefined2 *)&DAT_1070_1068;
  uStack_10 = 0x21ec;
  FUN_1010_1ee2(param_1);
  uStack_10 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_10;
  puStack_e = (undefined2 *)&stack0xfffe;
  FUN_1010_1e6b(param_1);
  FUN_1048_43f1(param_2);
  uVar1 = unaff_CS;
  SETCLIPBOARDDATA(0x1048,unaff_CS);
  DAT_1070_0c24 = (undefined2 *)uVar1;
  puStack_e = (undefined2 *)0x13a0;
  uStack_10 = 0x2254;
  FUN_1010_1e99(param_1);
  return;
}


