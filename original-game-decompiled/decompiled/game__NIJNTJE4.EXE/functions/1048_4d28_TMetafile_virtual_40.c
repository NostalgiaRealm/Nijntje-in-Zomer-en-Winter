
/* ==== TMetafile_virtual_40 @ 1048:4d28 ==== 
 * signature: undefined __stdcall16near TMetafile_virtual_40(undefined2 param_1, undefined4 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1048:4d28-1048:4e2c
 */

void TMetafile_virtual_40
               (undefined2 param_1,undefined4 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int iStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  
  if ((param_5 != 3) || (param_4 == 0)) {
    FUN_1048_23bc(0xf01f);
  }
  uStack_14 = 0x4d46;
  puVar7 = (undefined2 *)GLOBALLOCK();
  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar3 = (undefined2 *)puVar7;
  uStack_14 = 0x4d22;
  iStack_18 = (int)DAT_1070_0c24;
  DAT_1070_0c24 = &iStack_18;
  puStack_16 = &stack0xfffe;
  FUN_1048_491d(param_2);
  uVar1 = *(undefined4 *)((int)param_2 + 0xe);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (((int)puVar3[1] < 1) || ((int)puVar3[2] < 1)) {
    FUN_1048_23bc(0xf01f);
  }
  switch(*puVar7) {
  case 1:
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)((int)DAT_1070_1082 + 0x1e);
    break;
  case 2:
    *(undefined2 *)(iVar2 + 0xc) = 0xfe;
    break;
  case 3:
  case 7:
  case 8:
    *(undefined2 *)(iVar2 + 0xc) = 0x9ec;
    break;
  case 4:
    *(undefined2 *)(iVar2 + 0xc) = 100;
    break;
  case 5:
    *(undefined2 *)(iVar2 + 0xc) = 1000;
    break;
  case 6:
    *(undefined2 *)(iVar2 + 0xc) = 0x5a0;
  }
  *(undefined2 *)(iVar2 + 8) = puVar3[1];
  *(undefined2 *)(iVar2 + 10) = puVar3[2];
  uVar5 = puVar3[3];
  uVar4 = COPYMETAFILE(0x1048,0,0);
  DAT_1070_0c24 = (int *)uVar5;
  *(undefined2 *)(iVar2 + 6) = uVar4;
  uStack_14 = 0x13a0;
  puStack_16 = (undefined1 *)0x4e36;
  iStack_18 = param_4;
  GLOBALUNLOCK();
  return;
}


