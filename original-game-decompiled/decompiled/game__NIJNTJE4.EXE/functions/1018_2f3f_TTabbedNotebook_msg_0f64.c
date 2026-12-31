
/* ==== TTabbedNotebook_msg_0f64 @ 1018:2f3f ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0f64(undefined4 * param_1)
 * body: 1018:2f3f-1018:3004
 */

void __stdcall16far TTabbedNotebook_msg_0f64(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  puVar2 = (undefined2 *)((int)*(undefined4 *)puVar5[0x3d] + 8);
  (*(code *)*puVar2)();
  bVar3 = FUN_1048_11ec(puVar5[0x3d]);
  FUN_1048_1205(puVar5[0x3d],bVar3 | 1);
  iVar1 = *(int *)(puVar5 + 0x37);
  uVar7 = 0x1018;
  FUN_1018_3007(param_1);
  if (iVar1 != *(int *)(puVar5 + 0x37)) {
    uVar7 = 0x1050;
    FUN_1050_36ac(param_1);
  }
  if ((*(int *)((int)puVar5 + 0xe2) != 0 || *(int *)(puVar5 + 0x39) != 0) &&
     (uVar4 = *(int *)((int)*(undefined4 *)((int)puVar5 + 0xe2) + 8) - 1, uVar4 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      puVar8 = (undefined4 *)
               FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar5 + 0xe2),local_4);
      uVar7 = 0x1050;
      FUN_1050_2279(puVar8);
      if (local_4 == uVar4) break;
      local_4 = local_4 + 1;
    }
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(uVar7,puVar5,(char)((ulong)param_1 >> 0x10));
  return;
}


