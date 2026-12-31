
/* ==== FUN_1010_36c7 @ 1010:36c7 ==== 
 * signature: undefined __stdcall16far FUN_1010_36c7(undefined4 * param_1)
 * body: 1010:36c7-1010:37ab
 */

void __stdcall16far FUN_1010_36c7(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  FUN_1068_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(char *)((int)puVar5 + 0x96) != '\0') {
    iVar2 = FUN_1048_4708(puVar5[0x28]);
    if (0 < iVar2) {
      iVar2 = FUN_1048_4735(puVar5[0x28]);
      if (0 < iVar2) {
        uVar8 = CONCAT22(*(undefined2 *)((int)puVar5 + 0x1e),*(undefined2 *)(puVar5 + 8));
        uVar3 = FUN_1048_4708(puVar5[0x28]);
        uVar4 = FUN_1048_4735(puVar5[0x28]);
        puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
        (*(code *)*puVar1)(0x1048,param_1,uVar4,uVar3,uVar8);
      }
    }
  }
  uVar3 = (undefined2)((ulong)puVar5[0x28] >> 0x10);
  iVar2 = (int)puVar5[0x28];
  puVar7 = (undefined2 *)&DAT_1070_1068;
  iVar2 = FUN_1068_3c29(0x83f,0x1048,CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4))
                       );
  if ((char)iVar2 != '\0') {
    puVar7 = (undefined2 *)0x1048;
    iVar2 = FUN_1048_4708(puVar5[0x28]);
    if (iVar2 == *(int *)((int)puVar5 + 0x22)) {
      puVar7 = (undefined2 *)0x1048;
      iVar2 = FUN_1048_4735(puVar5[0x28]);
      if (iVar2 == *(int *)(puVar5 + 9)) {
        *(uint *)((int)puVar5 + 0x26) = *(uint *)((int)puVar5 + 0x26) | 0x40;
        goto LAB_1010_379c;
      }
    }
  }
  *(uint *)((int)puVar5 + 0x26) = *(uint *)((int)puVar5 + 0x26) & 0xffbf;
LAB_1010_379c:
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(puVar7,param_1);
  return;
}


