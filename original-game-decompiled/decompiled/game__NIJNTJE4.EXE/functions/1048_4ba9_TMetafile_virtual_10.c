
/* ==== TMetafile_virtual_10 @ 1048:4ba9 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_10(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 1048:4ba9-1048:4c66
 */

void __stdcall16far TMetafile_virtual_10(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0x10) != 0) {
    local_6 = FUN_1048_2058(param_3);
    local_4 = SAVEDC(0x1048,local_6);
    SETMAPMODE(0x13a0,8);
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
    SETWINDOWEXTEX(0x13a0,0,0,*(undefined2 *)(iVar2 + 10),*(undefined2 *)(iVar2 + 8));
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    piVar3 = (int *)param_2;
    SETVIEWPORTEXTEX(0x13a0,0,0,piVar3[3] - piVar3[1],piVar3[2] - *param_2);
    GETVIEWPORTORGEX(0x13a0,&local_a,unaff_SS);
    SETVIEWPORTORGEX(0x13a0,0,0,local_8 + piVar3[1],local_a + *param_2);
    PLAYMETAFILE(0x13a0,*(undefined2 *)((int)*(undefined4 *)(iVar1 + 0xe) + 6));
    RESTOREDC(0x13a0,local_4);
  }
  return;
}


