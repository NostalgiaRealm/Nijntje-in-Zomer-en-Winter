
/* ==== FUN_1000_2d88 @ 1000:2d88 ==== 
 * signature: undefined __stdcall16far FUN_1000_2d88(undefined4 param_1, undefined1 param_2)
 * body: 1000:2d88-1000:2eeb
 */

void __stdcall16far FUN_1000_2d88(undefined4 *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2d93;
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1000_2a1a(param_1);
  DAT_1070_0d3e = DAT_1070_0d3e + 1;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_1fc9(puVar2,uVar3,0x62,*(int *)(DAT_1070_0d3e * 2 + 0xd26),DAT_1070_0d20,pbVar4);
  FUN_1020_05f8((undefined4 *)puVar2[0x60],pbVar4);
  DAT_1070_0d38 = *(undefined2 *)(DAT_1070_0d3e * 2 + 0xd26);
  DAT_1070_0d3e = DAT_1070_0d3e + 1;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_1fc9(puVar2,uVar3,0x62,*(int *)(DAT_1070_0d3e * 2 + 0xd26),DAT_1070_0d20,pbVar4);
  FUN_1020_05f8((undefined4 *)puVar2[0x61],pbVar4);
  DAT_1070_0d3a = *(undefined2 *)(DAT_1070_0d3e * 2 + 0xd26);
  DAT_1070_0d3e = DAT_1070_0d3e + 1;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_1fc9(puVar2,uVar3,0x62,*(int *)(DAT_1070_0d3e * 2 + 0xd26),DAT_1070_0d20,pbVar4);
  FUN_1020_05f8((undefined4 *)puVar2[0x62],pbVar4);
  DAT_1070_0d3c = *(undefined2 *)(DAT_1070_0d3e * 2 + 0xd26);
  *(undefined1 *)((int)puVar2[0x60] + 200) = param_2;
  *(undefined1 *)((int)puVar2[0x61] + 200) = param_2;
  *(undefined1 *)((int)puVar2[0x62] + 200) = param_2;
  FUN_1020_06c4((undefined4 *)puVar2[0x60]);
  FUN_1020_06c4((undefined4 *)puVar2[0x61]);
  FUN_1020_06c4((undefined4 *)puVar2[0x62]);
  while( true ) {
    cVar1 = FUN_1020_26f3(puVar2[0x60]);
    if (cVar1 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  FUN_1000_2ae1(param_1);
  return;
}


