
/* ==== TTabbedNotebook_virtual_10 @ 1018:1fe3 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_10(undefined4 param_1)
 * body: 1018:1fe3-1018:20ef
 */

void __stdcall16far TTabbedNotebook_virtual_10(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_10(param_1);
  iVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 0xde) + 8) + -1;
  if (-1 < iVar2) {
    local_4 = 0;
    while( true ) {
      if (local_4 == *(int *)(iVar3 + 0xee)) {
        bVar6 = 1;
        uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar5);
        FUN_1050_1cb8(puVar1,bVar6);
        cVar7 = '\x01';
        uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar5);
        FUN_1050_1c77(puVar1,cVar7);
      }
      else {
        bVar6 = 0;
        uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar5);
        FUN_1050_1cb8(puVar1,bVar6);
        cVar7 = '\0';
        uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1068_3c47(0x6b,0x1018,uVar5);
        FUN_1050_1c77(puVar1,cVar7);
      }
      if (local_4 == iVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1050_36ac(param_1);
  return;
}


