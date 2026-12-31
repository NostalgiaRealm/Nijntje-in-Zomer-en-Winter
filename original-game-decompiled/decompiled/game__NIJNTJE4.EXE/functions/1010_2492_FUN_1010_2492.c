
/* ==== FUN_1010_2492 @ 1010:2492 ==== 
 * signature: undefined __stdcall16far FUN_1010_2492(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4, undefined1 * param_5)
 * body: 1010:2492-1010:2515
 */

void __stdcall16far
FUN_1010_2492(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4,undefined1 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_204 [256];
  byte local_104 [128];
  byte local_84 [126];
  undefined2 uStack_6;
  
  uStack_6 = 0x249d;
  FUN_1068_288e();
  pbVar3 = FUN_1068_0a95(0x7f,param_4,(byte *)CONCAT22(unaff_SS,local_84));
  pbVar4 = FUN_1068_0a95(0x7f,param_3,(byte *)CONCAT22(unaff_SS,local_104));
  pbVar5 = FUN_1068_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_204));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = GETPRIVATEPROFILESTRING
                    ((undefined2 *)&DAT_1070_1068,*(undefined2 *)((int)param_1 + 4),
                     *(undefined2 *)((int)param_1 + 6),0x100,param_5,pbVar5,pbVar4,(byte *)pbVar3);
  FUN_1068_38a8(iVar1,(undefined1 *)
                      CONCAT22((int)((ulong)param_5 >> 0x10),(undefined1 *)param_5 + 1),param_5);
  *param_5 = (char)iVar1;
  return;
}


