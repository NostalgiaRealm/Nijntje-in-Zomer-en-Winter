
/* ==== FUN_1048_4873 @ 1048:4873 ==== 
 * signature: undefined __stdcall16far FUN_1048_4873(undefined4 param_1)
 * body: 1048:4873-1048:491c
 */

void __stdcall16far FUN_1048_4873(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (1 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 4)) {
    uVar6 = FUN_1068_3924(0x71a,0x1048,'\x01');
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar1 = (int)uVar6;
    uVar2 = COPYMETAFILE((undefined2 *)&DAT_1070_1068,0,0);
    *(undefined2 *)(iVar1 + 6) = uVar2;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 10);
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 8);
    *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xc);
    FUN_1048_4770((undefined4 *)*(undefined4 *)(iVar4 + 0xe));
    *(int *)(iVar4 + 0xe) = iVar1;
    *(undefined2 *)(iVar4 + 0x10) = uVar3;
    FUN_1048_4762(*(undefined4 *)(iVar4 + 0xe));
  }
  return;
}


