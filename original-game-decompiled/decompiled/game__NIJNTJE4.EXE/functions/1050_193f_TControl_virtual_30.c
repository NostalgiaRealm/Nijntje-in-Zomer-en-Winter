
/* ==== TControl_virtual_30 @ 1050:193f ==== 
 * signature: undefined4 __stdcall16far TControl_virtual_30(undefined4 param_1)
 * body: 1050:193f-1050:19d3
 */

undefined4 __stdcall16far TControl_virtual_30(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  byte *pbVar7;
  byte local_20e [256];
  byte *local_10e;
  byte local_106 [260];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_20e);
    uVar6 = 0xf02a;
    FUN_1060_4e4c(param_1,(byte *)CONCAT22(unaff_SS,local_106));
    local_10e = local_106;
    FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_10e),uVar6,pbVar7);
    puVar4 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar7);
    unaff_CS = (undefined2 *)&DAT_1070_1068;
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar4);
  }
  puVar4 = (undefined4 *)*(undefined4 *)(iVar2 + 0x1a);
  puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
  uVar5 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  return CONCAT22((int)((ulong)uVar5 >> 0x10) + *(int *)(iVar2 + 0x20),
                  (int)uVar5 + *(int *)(iVar2 + 0x1e));
}


