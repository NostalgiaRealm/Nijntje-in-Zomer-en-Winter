
/* ==== FUN_1058_6ea9 @ 1058:6ea9 ==== 
 * signature: undefined __stdcall16far FUN_1058_6ea9(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1058:6ea9-1058:6f5d
 */

void __stdcall16far
FUN_1058_6ea9(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar6;
  uint local_4;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0c42 == 0) {
    if (*(int *)(iVar4 + 0x1a) != 0) {
      SENDMESSAGE(unaff_CS,&param_2,unaff_SS,1,0xf20);
    }
  }
  else {
    uVar2 = *(int *)((int)*(undefined4 *)(iVar4 + 0x5b) + 8) - 1;
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        piVar6 = (int *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 0x5b),local_4);
        uVar3 = (undefined2)((ulong)piVar6 >> 0x10);
        piVar1 = (int *)piVar6;
        if ((((piVar1[1] == param_3) && (*piVar6 == param_2)) && (piVar1[3] == param_5)) &&
           (piVar1[2] == param_4)) break;
        if (local_4 == uVar2) {
          return;
        }
        local_4 = local_4 + 1;
      }
      FUN_1068_25e6();
      FUN_1060_0c63((undefined4 *)*(undefined4 *)(iVar4 + 0x5b),local_4);
    }
  }
  return;
}


