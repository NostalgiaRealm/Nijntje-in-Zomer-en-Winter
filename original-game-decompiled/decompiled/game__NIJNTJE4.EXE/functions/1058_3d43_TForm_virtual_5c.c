
/* ==== TForm_virtual_5c @ 1058:3d43 ==== 
 * signature: undefined __stdcall16far TForm_virtual_5c(undefined4 param_1, undefined2 * param_2)
 * body: 1058:3d43-1058:3e43
 */

void __stdcall16far TForm_virtual_5c(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  byte *pbVar8;
  byte local_11c [256];
  undefined2 *local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  puVar3 = (undefined2 *)param_2;
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(char *)(iVar2 + 0xf2) == '\x01') && ((*(byte *)(iVar2 + 0x18) & 0x10) == 0)) {
    uVar6 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
    iVar4 = (int)DAT_1070_107e;
    if ((*(int *)(iVar4 + 0x20) == 0 && *(int *)(iVar4 + 0x22) == 0) ||
       (*(int *)((int)*(undefined4 *)(iVar4 + 0x20) + 0x10e) == 0)) {
      pbVar8 = (byte *)CONCAT22(unaff_SS,local_11c);
      FUN_1068_07eb(0xf039,pbVar8);
      puVar7 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar8);
      unaff_CS = (undefined2 *)&DAT_1070_1068;
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar7);
    }
    local_1c = puVar3 + 0x1a;
    local_18 = *param_2;
    local_16 = puVar3[1];
    local_14 = DAT_1070_0c58;
    local_12 = puVar3[6];
    local_10 = puVar3[7];
    local_e = puVar3[8];
    local_c = puVar3[9];
    local_a = puVar3[2];
    local_8 = puVar3[3];
    local_6 = puVar3[0xb];
    local_4 = puVar3[0xc];
    local_1a = uVar1;
    uVar1 = SENDMESSAGE(unaff_CS,&local_1c,unaff_SS,0,0x220);
    *(undefined2 *)(iVar2 + 0xa2) = uVar1;
    *(byte *)(iVar2 + 0xf5) = *(byte *)(iVar2 + 0xf5) | 0x10;
  }
  else {
    TWinControl_virtual_5c(param_1,param_2);
    *(byte *)(iVar2 + 0xf5) = *(byte *)(iVar2 + 0xf5) & 0xef;
  }
  return;
}


