
/* ==== FUN_1038_1511 @ 1038:1511 ==== 
 * signature: undefined __stdcall16far FUN_1038_1511(undefined4 param_1)
 * body: 1038:1511-1038:157b
 */

void __stdcall16far FUN_1038_1511(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  KILLTIMER();
  if (((*(int *)(iVar1 + 0x1c) != 0) && (*(char *)(iVar1 + 0x1a) != '\0')) &&
     (*(int *)(iVar1 + 0x22) != 0)) {
    iVar1 = SETTIMER(0x13a0,0,0,*(undefined2 *)(iVar1 + 0x1c),1);
    if (iVar1 == 0) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
      FUN_1068_07eb(0xf032,pbVar4);
      puVar3 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0022,'\x01',pbVar4);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar3);
    }
  }
  return;
}


