
/* ==== FUN_1068_3bae @ 1068:3bae ==== 
 * signature: undefined4 __stdcall16far FUN_1068_3bae(undefined4 * param_1, byte * param_2)
 * body: 1068:3bae-1068:3c02
 */

undefined4 __stdcall16far FUN_1068_3bae(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  
  iVar2 = (uint)*param_2 << 8;
  iVar7 = (int)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  iVar4 = 0;
  do {
    piVar6 = (int *)*(int *)(iVar5 + -0x1e);
    if (piVar6 != (int *)0x0) {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 2;
      do {
        uVar9 = CONCAT22(iVar3,iVar2);
        iVar4 = CONCAT11((char)((uint)iVar4 >> 8),(char)piVar6[2]);
        if ((char)piVar6[2] == (char)((uint)iVar2 >> 8)) {
          bVar8 = (byte *)param_2 == (byte *)0xffff;
          uVar9 = FUN_1068_3c03();
          if (bVar8) {
            iVar2 = (int)(undefined4 *)param_1 + *piVar6;
            goto LAB_1068_3bfe;
          }
        }
        iVar2 = (int)uVar9;
        piVar6 = (int *)((int)piVar6 + iVar4 + 5);
        iVar3 = (int)((ulong)uVar9 >> 0x10) + -1;
      } while (iVar3 != 0);
    }
    puVar1 = (undefined4 *)(iVar5 + -0x14);
    iVar7 = (int)((ulong)*puVar1 >> 0x10);
    iVar5 = (int)*puVar1;
  } while (iVar7 != 0 || iVar5 != 0);
  iVar2 = 0;
  param_1._2_2_ = 0;
LAB_1068_3bfe:
  return CONCAT22(param_1._2_2_,iVar2);
}


