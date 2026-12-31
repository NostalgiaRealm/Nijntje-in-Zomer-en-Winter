
/* ==== TControl_virtual_40 @ 1050:24c8 ==== 
 * signature: undefined __stdcall16far TControl_virtual_40(undefined4 * param_1, uint * param_2)
 * body: 1050:24c8-1050:25c2
 */

void __stdcall16far TControl_virtual_40(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_CS;
  undefined4 uVar9;
  
  iVar8 = (int)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  if ((*(byte *)(puVar7 + 6) & 0x10) != 0) {
    unaff_CS = (undefined4 *)&DAT_1070_1058;
    uVar9 = FUN_1058_170f(param_1);
    iVar6 = (int)((ulong)uVar9 >> 0x10);
    iVar3 = (int)uVar9;
    if ((iVar3 != 0 || iVar6 != 0) && (*(int *)(iVar3 + 0x106) != 0 || *(int *)(iVar3 + 0x108) != 0)
       ) {
      puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x106);
      cVar4 = (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
                        ((undefined4 *)&DAT_1070_1058,(undefined4 *)puVar2,
                         (int)((ulong)puVar2 >> 0x10),param_2,puVar7,(char)((ulong)param_1 >> 0x10))
      ;
      if (cVar4 != '\0') {
        return;
      }
    }
  }
  if ((0x1ff < *param_2) && (*param_2 < 0x20a)) {
    unaff_CS = (undefined4 *)0x1050;
    uVar5 = FUN_1050_2449((int)puVar7,iVar8);
    if ((char)uVar5 == '\0') {
      if (((*(byte *)((int)puVar7 + 0x26) & 0x80) == 0) &&
         (((uVar1 = *param_2, uVar1 == 0x203 || (uVar1 == 0x206)) || (uVar1 == 0x209)))) {
        *param_2 = *param_2 - 2;
      }
      uVar1 = *param_2;
      if ((uVar1 == 0x201) || (uVar1 == 0x203)) {
        if (*(char *)((int)puVar7 + 0x2e) == '\x01') {
          FUN_1050_2379(param_1,'\x01');
          return;
        }
        *(byte *)(puVar7 + 10) = *(byte *)(puVar7 + 10) | 1;
      }
      else if (uVar1 == 0x202) {
        *(byte *)(puVar7 + 10) = *(byte *)(puVar7 + 10) & 0xfe;
      }
    }
    else {
      unaff_CS = (undefined4 *)0x1050;
      FUN_1050_1165((int *)param_2);
    }
  }
  FUN_1068_3a0c(unaff_CS,param_1,(int *)param_2);
  return;
}


