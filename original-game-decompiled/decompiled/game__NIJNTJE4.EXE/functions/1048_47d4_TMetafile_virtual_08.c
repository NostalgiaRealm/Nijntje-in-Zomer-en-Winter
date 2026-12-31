
/* ==== TMetafile_virtual_08 @ 1048:47d4 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1048:47d4-1048:4872
 */

void __stdcall16far TMetafile_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = FUN_1068_3c29(0x749,0x1048,param_2), (char)iVar2 == '\0')) {
    TGraphic_virtual_08(param_1,param_2);
    return;
  }
  FUN_1048_4770((undefined4 *)*(undefined4 *)((int)puVar3 + 0xe));
  if (param_2 == (undefined4 *)0x0) {
    uVar5 = FUN_1068_3924(0x71a,0x1048,'\x01');
    *(undefined2 *)((int)puVar3 + 0xe) = (int)uVar5;
    *(int *)(puVar3 + 4) = (int)((ulong)uVar5 >> 0x10);
  }
  else {
    uVar1 = *(undefined2 *)((undefined4 *)param_2 + 4);
    *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)((int)(undefined4 *)param_2 + 0xe);
    *(undefined2 *)(puVar3 + 4) = uVar1;
  }
  FUN_1048_4762(*(undefined4 *)((int)puVar3 + 0xe));
  FUN_1048_3ee8(param_1);
  return;
}


