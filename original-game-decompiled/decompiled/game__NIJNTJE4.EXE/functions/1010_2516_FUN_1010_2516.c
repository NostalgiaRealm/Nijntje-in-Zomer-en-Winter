
/* ==== FUN_1010_2516 @ 1010:2516 ==== 
 * signature: undefined __stdcall16far FUN_1010_2516(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 1010:2516-1010:25c8
 */

void __stdcall16far FUN_1010_2516(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  byte local_40a [256];
  byte *local_30a;
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [128];
  byte local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0x2521;
  FUN_1068_288e();
  pbVar4 = FUN_1068_0a95(0x7f,param_4,(byte *)CONCAT22(unaff_SS,local_82));
  pbVar5 = FUN_1068_0a95(0x7f,param_3,(byte *)CONCAT22(unaff_SS,local_102));
  uVar2 = (undefined2)((ulong)pbVar5 >> 0x10);
  uVar7 = SUB41(pbVar5,0);
  pbVar5 = FUN_1068_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_202));
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = WRITEPRIVATEPROFILESTRING
                    ((undefined2 *)&DAT_1070_1068,*(undefined2 *)((int)param_1 + 4),
                     *(undefined2 *)((int)param_1 + 6),(byte *)pbVar5,(int)((ulong)pbVar5 >> 0x10),
                     uVar7,uVar2,(byte *)pbVar4);
  if (iVar1 == 0) {
    pbVar9 = local_40a;
    uVar7 = 0xad;
    uVar8 = 0xf0;
    uVar2 = unaff_SS;
    FUN_1010_245c(param_1,(byte *)CONCAT22(unaff_SS,local_302));
    local_30a = local_302;
    FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_30a),CONCAT11(uVar8,uVar7),
                  (byte *)CONCAT22(uVar2,pbVar9));
    puVar6 = (undefined4 *)FUN_1068_13a3(0x10680022,'\x01',(byte *)CONCAT22(uVar2,pbVar9));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
  }
  return;
}


