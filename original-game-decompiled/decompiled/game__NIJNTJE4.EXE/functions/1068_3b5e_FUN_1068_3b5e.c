
/* ==== FUN_1068_3b5e @ 1068:3b5e ==== 
 * signature: undefined __stdcall16far FUN_1068_3b5e(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 1068:3b5e-1068:3bad
 */

void __stdcall16far FUN_1068_3b5e(long param_1,int param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  undefined2 uVar8;
  
  do {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    piVar6 = (int *)*(int *)((int)param_1 + -0x1c);
    if (piVar6 != (int *)0x0) {
      iVar4 = *piVar6;
      piVar6 = piVar6 + 1;
      do {
        if ((param_2 == *piVar6) && (param_3 == piVar6[1])) {
          pbVar7 = (byte *)param_4;
          pbVar2 = (byte *)((int)piVar6 + 5);
          bVar3 = *(byte *)(piVar6 + 2);
          *param_4 = bVar3;
          for (uVar5 = (uint)bVar3; pbVar7 = pbVar7 + 1, uVar5 != 0; uVar5 = uVar5 - 1) {
            pbVar1 = pbVar2;
            pbVar2 = pbVar2 + 1;
            *pbVar7 = *pbVar1;
          }
          return;
        }
        piVar6 = (int *)((int)piVar6 + *(byte *)(piVar6 + 2) + 5);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    param_1 = *(long *)((int)param_1 + -0x14);
    if (param_1 == 0) {
      *param_4 = 0;
      return;
    }
  } while( true );
}


