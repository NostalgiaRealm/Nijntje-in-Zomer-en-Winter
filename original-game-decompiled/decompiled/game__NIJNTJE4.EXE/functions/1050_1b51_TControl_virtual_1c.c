
/* ==== TControl_virtual_1c @ 1050:1b51 ==== 
 * signature: undefined __stdcall16far TControl_virtual_1c(undefined4 * param_1, byte * param_2)
 * body: 1050:1b51-1050:1bea
 */

void __stdcall16far TControl_virtual_1c(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_204 [256];
  byte local_104 [257];
  char local_3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar4 = (*(byte *)((int)puVar2 + 0x26) & 0x20) == 0;
  if (!(bool)uVar4) {
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1060_4e4c(param_1,pbVar6);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_204);
    FUN_1050_1d53(param_1,pbVar5);
    FUN_1068_34f5(pbVar5,pbVar6);
    if ((bool)uVar4) {
      if (*(int *)(puVar2 + 1) != 0 || *(int *)((int)puVar2 + 6) != 0) {
        iVar1 = FUN_1068_3c29(0x399,0x1050,
                              CONCAT22(*(undefined2 *)((int)puVar2 + 6),*(undefined2 *)(puVar2 + 1))
                             );
        if (((char)iVar1 != '\0') && ((*(byte *)((int)puVar2[1] + 0x18) & 1) != 0))
        goto LAB_1050_1bba;
      }
      local_3 = '\x01';
      goto LAB_1050_1bc0;
    }
  }
LAB_1050_1bba:
  local_3 = '\0';
LAB_1050_1bc0:
  TComponent_virtual_1c(param_1,param_2);
  if (local_3 != '\0') {
    FUN_1050_1d8c(param_1,param_2);
  }
  return;
}


