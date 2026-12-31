
/* ==== FUN_1048_6888 @ 1048:6888 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_6888(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1048:6888-1048:6943
 */

undefined4 __stdcall16far FUN_1048_6888(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1068_3924(iVar2,uVar3,'\0');
  if ((param_3 < 1) || (param_4 < 1)) {
    FUN_1048_238f(0xf022);
  }
  uVar4 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  *(undefined2 *)(iVar2 + 0xe) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)uVar4 >> 0x10);
  puVar6 = (undefined4 *)*(undefined4 *)(iVar2 + 0xe);
  puVar1 = (undefined2 *)((int)*puVar6 + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),param_3);
  puVar5 = (undefined4 *)puVar6;
  uVar4 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  *(undefined2 *)(iVar2 + 0x12) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x14) = (int)((ulong)uVar4 >> 0x10);
  uVar4 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  *(undefined2 *)(iVar2 + 0x16) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x18) = (int)((ulong)uVar4 >> 0x10);
  *(int *)(iVar2 + 6) = param_3;
  *(int *)(iVar2 + 4) = param_4;
  *(undefined2 *)(iVar2 + 0xc) = 4;
  if (param_2 != '\0') {
    DAT_1070_0c24 = puVar5;
  }
  return param_1;
}


