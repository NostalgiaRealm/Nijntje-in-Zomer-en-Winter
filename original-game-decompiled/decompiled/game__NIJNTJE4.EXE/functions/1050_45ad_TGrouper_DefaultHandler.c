
/* ==== TGrouper_DefaultHandler @ 1050:45ad ==== 
 * signature: undefined __stdcall16far TGrouper_DefaultHandler(undefined4 param_1, int * param_2)
 * body: 1050:45ad-1050:461d
 */

void __stdcall16far TGrouper_DefaultHandler(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)(iVar1 + 0xa2) == 0) {
    TNijnText_DefaultHandler(param_1,param_2);
  }
  else {
    piVar2 = (int *)param_2;
    if ((*param_2 == 0xf) && (piVar2[1] != 0)) {
      FUN_1050_4589();
    }
    uVar5 = CALLWINDOWPROC(unaff_CS,piVar2[2],piVar2[3],piVar2[1],*param_2,
                           *(undefined2 *)(iVar1 + 0xa2),*(undefined2 *)(iVar1 + 0x8e));
    piVar2[4] = (int)uVar5;
    piVar2[5] = (int)((ulong)uVar5 >> 0x10);
  }
  return;
}


