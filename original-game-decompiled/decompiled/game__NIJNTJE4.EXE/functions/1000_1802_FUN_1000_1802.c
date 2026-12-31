
/* ==== FUN_1000_1802 @ 1000:1802 ==== 
 * signature: undefined __stdcall16far FUN_1000_1802(undefined4 * param_1)
 * body: 1000:1802-1000:18b8
 */

void __stdcall16far FUN_1000_1802(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  
  FUN_1068_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)((undefined4 *)param_1)[0x61];
  uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar3 = (undefined4 *)puVar2;
  puVar8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  uVar5 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x28);
  (*(code *)*puVar1)(0x1048,(undefined4 *)puVar8,uVar5,*(undefined2 *)((int)puVar3 + 0x22));
  puVar1 = (undefined2 *)((int)*puVar8 + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)puVar8,uVar5,*(undefined2 *)(puVar3 + 9));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar3[0x31] + 8);
  (*(code *)*puVar1)();
  FUN_1068_3953(puVar8);
  *(undefined1 *)(puVar3 + 0x32) = 0x17;
  FUN_1020_06c4(puVar2);
  while( true ) {
    cVar4 = FUN_1020_26f3(((undefined4 *)param_1)[0x61]);
    if (cVar4 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  FUN_1058_54a6(param_1);
  return;
}


