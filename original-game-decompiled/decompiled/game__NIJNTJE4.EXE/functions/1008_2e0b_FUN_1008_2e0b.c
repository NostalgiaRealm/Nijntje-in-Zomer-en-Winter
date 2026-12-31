
/* ==== FUN_1008_2e0b @ 1008:2e0b ==== 
 * signature: undefined __stdcall16far FUN_1008_2e0b(undefined4 * param_1)
 * body: 1008:2e0b-1008:2f11
 */

void __stdcall16far FUN_1008_2e0b(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  FUN_1068_288e();
  while( true ) {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    cVar6 = FUN_1020_26f3(((undefined4 *)param_1)[0x61]);
    if (cVar6 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  while( true ) {
    cVar6 = FUN_1020_26f3(((undefined4 *)param_1)[0x62]);
    if (cVar6 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  iVar11 = 1;
  while( true ) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar11 * 4 + 0xd62);
    uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined4 *)puVar2;
    puVar10 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
    uVar8 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar5 = (undefined4 *)puVar10;
    puVar1 = (undefined2 *)((int)*puVar10 + 0x28);
    (*(code *)*puVar1)(0x1048,puVar5,uVar8,(char)*(undefined2 *)((int)puVar4 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar10 + 0x24);
    (*(code *)*puVar1)(0x1048,puVar5,uVar8,*(undefined2 *)(puVar4 + 9));
    puVar3 = (undefined4 *)puVar4[0x31];
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1048,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar5,uVar8);
    FUN_1068_3953(puVar10);
    *(undefined1 *)(puVar4 + 0x32) = 0x17;
    FUN_1020_06c4(puVar2);
    if (iVar11 == 2) break;
    iVar11 = iVar11 + 1;
  }
  while( true ) {
    bVar7 = FUN_1008_336a(param_1);
    if (!bVar7) break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  FUN_1058_54a6(param_1);
  return;
}


