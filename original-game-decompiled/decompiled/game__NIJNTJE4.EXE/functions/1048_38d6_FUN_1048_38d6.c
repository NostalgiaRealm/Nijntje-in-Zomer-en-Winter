
/* ==== FUN_1048_38d6 @ 1048:38d6 ==== 
 * signature: undefined __cdecl16far FUN_1048_38d6(void)
 * body: 1048:38d6-1048:3955
 */

void __cdecl16far FUN_1048_38d6(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uStack_54;
  undefined1 local_24 [16];
  undefined1 local_14 [18];
  
  uStack_54 = 0x38e8;
  FUN_1068_38cc(0,6,(undefined1 *)CONCAT22(unaff_SS,local_14));
  uStack_54 = 0x38f6;
  FUN_1068_38cc(0,0x10,(undefined1 *)CONCAT22(unaff_SS,local_24));
  lVar3 = LOCKRESOURCE();
  if (lVar3 == 0) {
    FUN_1048_23f4();
  }
  iVar2 = GETDC();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  uStack_54 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_54;
  GETDEVICECAPS(0x13a0,0xc);
  iVar1 = iVar2;
  GETDEVICECAPS(0x13a0,0xe);
  DAT_1070_0c24 = (undefined2 *)iVar1;
  uStack_54 = 0x3961;
  RELEASEDC(0x13a0,iVar2);
  return;
}


