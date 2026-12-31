
/* ==== FUN_1010_225e @ 1010:225e ==== 
 * signature: undefined __cdecl16far FUN_1010_225e(undefined4 param_1, undefined4 * param_2)
 * body: 1010:225e-1010:22d4
 */

/* WARNING: Removing unreachable block (ram,0x101022bf) */

void __cdecl16far FUN_1010_225e(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  
  FUN_1068_288e();
  puStack_e = (undefined2 *)&DAT_1070_1068;
  uStack_10 = 0x2276;
  FUN_1010_1ee2(param_1);
  uStack_10 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_10;
  puStack_e = (undefined2 *)&stack0xfffe;
  FUN_1010_1e6b(param_1);
  puVar1 = (undefined2 *)((int)*param_2 + 0x44);
  (*(code *)*puVar1)();
  uVar2 = unaff_CS;
  SETCLIPBOARDDATA(0x1010,unaff_CS);
  DAT_1070_0c24 = (undefined2 *)uVar2;
  FUN_1010_1e99(param_1);
  return;
}


