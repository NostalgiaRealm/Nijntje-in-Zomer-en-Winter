
/* ==== FUN_1058_4436 @ 1058:4436 ==== 
 * signature: undefined __stdcall16far FUN_1058_4436(undefined4 * param_1, char param_2)
 * body: 1058:4436-1058:45a2
 */

void __stdcall16far FUN_1058_4436(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar4 + 0xf5) & 8) == 0) {
    uVar8 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
    iVar5 = (int)DAT_1070_107e;
    if ((((*(int *)(iVar5 + 0x20) != 0 || *(int *)(iVar5 + 0x22) != 0) &&
         (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x20) >> 0x10),
         iVar6 = (int)*(undefined4 *)(iVar5 + 0x20),
         *(int *)(iVar6 + 0x100) != 0 || *(int *)(iVar6 + 0x102) != 0)) &&
        (param_1 !=
         (undefined4 *)
         CONCAT22(*(undefined2 *)(iVar5 + 0x22),(undefined4 *)*(undefined2 *)(iVar5 + 0x20)))) &&
       ((*(char *)((int)puVar4 + 0xf2) == '\x01' ||
        (*(char *)((int)*(undefined4 *)(iVar5 + 0x20) + 0xf2) != '\x02')))) {
      local_6 = 0;
      local_4 = 0;
      if ((((*(byte *)(puVar4 + 6) & 0x10) == 0) &&
          (*(int *)(puVar4 + 0x40) != 0 || *(int *)((int)puVar4 + 0x102) != 0)) &&
         ((*(char *)((int)puVar4[0x40] + 0x2a) != '\0' || (*(char *)((int)puVar4 + 0xf2) == '\x01'))
         )) {
        local_6 = *(undefined2 *)(puVar4 + 0x40);
        local_4 = *(undefined2 *)((int)puVar4 + 0x102);
      }
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x20) + 0x100);
      if (param_2 == '\0') {
        FUN_1038_396d(uVar1,CONCAT22(local_4,local_6));
      }
      else {
        FUN_1038_3931(uVar1,CONCAT22(local_4,local_6));
        if ((*(char *)((int)puVar4 + 0xf2) == '\x01') && (*(char *)((int)puVar4 + 0xee) == '\x02'))
        {
          iVar5 = FUN_1050_18f4(param_1);
          iVar5 = iVar5 >> 0xf;
          uVar2 = FUN_1068_33e1();
          uVar3 = FUN_1050_18a9(param_1);
          iVar5 = ((int)uVar3 >> 0xf) + iVar5 + (uint)CARRY2(uVar3,uVar2);
          FUN_1050_626c(param_1);
          SENDMESSAGE(0x1050,uVar3 + uVar2,iVar5,0,5);
          FUN_1050_626c(param_1);
          SENDMESSAGE(0x1050,uVar3 + uVar2,iVar5,2,5);
        }
      }
    }
  }
  return;
}


