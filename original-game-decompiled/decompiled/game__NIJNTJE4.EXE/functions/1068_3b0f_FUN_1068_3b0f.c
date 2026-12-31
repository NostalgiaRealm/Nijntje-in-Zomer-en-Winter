
/* ==== FUN_1068_3b0f @ 1068:3b0f ==== 
 * signature: undefined4 __stdcall16far FUN_1068_3b0f(undefined4 param_1, byte * param_2)
 * body: 1068:3b0f-1068:3b5d
 */

undefined4 __stdcall16far FUN_1068_3b0f(long param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  bool bVar6;
  undefined4 uVar7;
  
  iVar1 = (uint)*param_2 << 8;
  iVar3 = 0;
  do {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    piVar4 = (int *)*(int *)((int)param_1 + -0x1c);
    if (piVar4 != (int *)0x0) {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      do {
        uVar7 = CONCAT22(iVar2,iVar1);
        iVar3 = CONCAT11((char)((uint)iVar3 >> 8),(char)piVar4[2]);
        if ((char)piVar4[2] == (char)((uint)iVar1 >> 8)) {
          bVar6 = (byte *)param_2 == (byte *)0xffff;
          uVar7 = FUN_1068_3c03();
          if (bVar6) {
            iVar1 = *piVar4;
            iVar3 = piVar4[1];
            goto LAB_1068_3b59;
          }
        }
        iVar1 = (int)uVar7;
        piVar4 = (int *)((int)piVar4 + iVar3 + 5);
        iVar2 = (int)((ulong)uVar7 >> 0x10) + -1;
      } while (iVar2 != 0);
    }
    param_1 = *(long *)((int)param_1 + -0x14);
  } while (param_1 != 0);
  iVar1 = 0;
  iVar3 = 0;
LAB_1068_3b59:
  return CONCAT22(iVar3,iVar1);
}


