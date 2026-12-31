
/* ==== TBitmap_virtual_10 @ 1048:5822 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_10(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 1048:5822-1048:58cd
 */

void __stdcall16far TBitmap_virtual_10(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  
  bVar13 = 0xf;
  puVar9 = (undefined4 *)FUN_1048_5952(param_1);
  FUN_1048_2148(puVar9,bVar13);
  cVar3 = FUN_1048_5a37(param_1);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar3 == '\0') {
    FUN_1048_2058(param_3);
    SETSTRETCHBLTMODE(0x1048,3);
  }
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  uVar10 = *(undefined4 *)((int)param_1 + 0xe);
  uVar8 = (undefined2)((ulong)uVar10 >> 0x10);
  iVar2 = (int)uVar10;
  FUN_1048_2058(param_3);
  iVar12 = *param_2;
  iVar11 = piVar1[1];
  iVar4 = piVar1[2] - *param_2;
  iVar5 = piVar1[3] - piVar1[1];
  uVar10 = FUN_1048_5952(param_1);
  STRETCHBLT(0x1048,*(undefined2 *)((int)(undefined4 *)param_3 + 0x17),
             *(undefined2 *)((int)(undefined4 *)param_3 + 0x19),*(undefined2 *)(iVar2 + 0x10),
             *(undefined2 *)(iVar2 + 0xe),0,0,*(undefined2 *)((int)uVar10 + 4),iVar5,iVar4,iVar11,
             iVar12);
  return;
}


