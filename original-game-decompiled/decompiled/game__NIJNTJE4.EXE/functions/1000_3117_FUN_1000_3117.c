
/* ==== FUN_1000_3117 @ 1000:3117 ==== 
 * signature: undefined __stdcall16far FUN_1000_3117(undefined4 * param_1)
 * body: 1000:3117-1000:3254
 */

void __stdcall16far FUN_1000_3117(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_1c [4];
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x3122;
  FUN_1068_288e();
  while( true ) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar6 = (undefined4 *)param_1;
    cVar5 = FUN_1020_26f3(puVar6[0x60]);
    if (cVar5 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  local_16 = *(undefined2 *)(puVar6 + 0x60);
  local_14 = *(undefined2 *)((int)puVar6 + 0x182);
  local_12 = *(undefined2 *)(puVar6 + 0x61);
  local_10 = *(undefined2 *)((int)puVar6 + 0x186);
  local_e = *(undefined2 *)(puVar6 + 0x62);
  local_c = *(undefined2 *)((int)puVar6 + 0x18a);
  local_a = *(undefined2 *)(puVar6 + 99);
  local_8 = *(undefined2 *)((int)puVar6 + 0x18e);
  local_6 = *(undefined2 *)(puVar6 + 100);
  local_18 = 1;
  while( true ) {
    puVar2 = *(undefined4 **)(local_1c + local_18 * 4 + 2);
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined4 *)puVar2;
    local_1c = (undefined1  [4])TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_1c + 0x28);
    (*(code *)*puVar1)(0x1048,SUB42(local_1c,0),(int)((ulong)local_1c >> 0x10),
                       (char)*(undefined2 *)((int)puVar4 + 0x22));
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_1c + 0x24);
    (*(code *)*puVar1)(0x1048,local_1c._0_2_,local_1c._2_2_,*(undefined2 *)(puVar4 + 9));
    puVar3 = (undefined4 *)puVar4[0x31];
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1048,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),local_1c._0_2_,
                       local_1c._2_2_);
    FUN_1068_3953((undefined4 *)local_1c);
    *(undefined1 *)(puVar4 + 0x32) = 0x17;
    FUN_1020_06c4(puVar2);
    if (local_18 == 5) break;
    local_18 = local_18 + 1;
  }
  while( true ) {
    cVar5 = FUN_1020_26f3(puVar6[0x60]);
    if (cVar5 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  FUN_1058_54a6(param_1);
  return;
}


