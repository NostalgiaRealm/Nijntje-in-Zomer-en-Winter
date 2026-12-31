
/* ==== FUN_1058_34dc @ 1058:34dc ==== 
 * signature: undefined __stdcall16far FUN_1058_34dc(undefined4 * param_1)
 * body: 1058:34dc-1058:35a2
 */

void __stdcall16far FUN_1058_34dc(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar5 + 0xf2) == '\x02') && (*(int *)((int)puVar5 + 0x10e) != 0)) {
    local_4 = 0;
    if (*(int *)(puVar5 + 0x40) != 0 || *(int *)((int)puVar5 + 0x102) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar5[0x40] + 0x34);
      local_4 = (*(code *)*puVar1)();
    }
    if (*(int *)(puVar5 + 0x44) != 0 || *(int *)((int)puVar5 + 0x112) != 0) {
      FUN_1038_2b9d(puVar5[0x44]);
    }
    uVar2 = FUN_1050_626c(param_1);
    uVar3 = GETMENU(0x1050,uVar2);
    uVar8 = CONCAT22(uVar2,*(undefined2 *)((int)puVar5 + 0x10e));
    uVar7 = 0x2300000;
    uVar6 = 0;
    uVar4 = FUN_1068_33e1();
    SENDMESSAGE((undefined2 *)&DAT_1070_1068,local_4 | uVar4,uVar6,uVar7);
    if (uVar3 != local_4) {
      uVar6 = FUN_1050_626c(param_1);
      DRAWMENUBAR(0x1050,uVar6,uVar8);
    }
  }
  return;
}


