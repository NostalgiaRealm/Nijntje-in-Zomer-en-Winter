
/* ==== TForm_virtual_40 @ 1058:2f39 ==== 
 * signature: undefined __stdcall16far TForm_virtual_40(undefined4 * param_1, uint * param_2)
 * body: 1058:2f39-1058:306c
 */

void __stdcall16far TForm_virtual_40(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *unaff_CS;
  undefined4 uVar5;
  long lVar6;
  undefined4 *puVar7;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (uint *)param_2;
  uVar2 = *param_2;
  if (((uVar2 == 0xc) || (uVar2 == 0x85)) || (uVar2 == 0x86)) {
    uVar2 = FUN_1050_64ad(param_1);
    if ((((char)uVar2 != '\0') && (*(char *)((int)(undefined4 *)param_1 + 0xed) == '\x03')) &&
       ((*(char *)((int)(undefined4 *)param_1 + 0xa5) != '\0' &&
        (DAT_1070_092a != (code *)0x0 || DAT_1070_092c != 0)))) {
      uVar3 = FUN_1050_626c(param_1);
      uVar5 = (*DAT_1070_092a)(0x1050,puVar1[2],puVar1[3],puVar1[1],*param_2,uVar3);
      puVar1[4] = (uint)uVar5;
      puVar1[5] = (uint)((ulong)uVar5 >> 0x10);
      return;
    }
  }
  else if (((uVar2 == 6) || (uVar2 == 7)) || (uVar2 == 8)) {
    if (DAT_1070_0936 == '\0') {
      return;
    }
    if ((*param_2 == 7) && ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0)) {
      local_4 = 0;
      if (*(char *)((int)(undefined4 *)param_1 + 0xf2) == '\x02') {
        unaff_CS = (undefined4 *)&DAT_1070_1058;
        lVar6 = FUN_1058_3205(param_1);
        if (lVar6 != 0) {
          puVar7 = (undefined4 *)FUN_1058_3205(param_1);
          unaff_CS = (undefined4 *)0x1050;
          local_4 = FUN_1050_626c(puVar7);
        }
      }
      else if ((*(int *)((undefined4 *)param_1 + 0x39) != 0 ||
                *(int *)((int)(undefined4 *)param_1 + 0xe6) != 0) &&
              (param_1 !=
               (undefined4 *)
               CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0xe6),
                        *(undefined4 **)((undefined4 *)param_1 + 0x39)))) {
        unaff_CS = (undefined4 *)0x1050;
        local_4 = FUN_1050_626c((undefined4 *)((undefined4 *)param_1)[0x39]);
      }
      if (local_4 != 0) {
        SETFOCUS(unaff_CS,local_4);
        return;
      }
    }
  }
  TWinControl_virtual_40(param_1,param_2);
  return;
}


