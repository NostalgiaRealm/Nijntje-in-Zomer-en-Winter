
/* ==== FUN_1020_311e @ 1020:311e ==== 
 * signature: undefined __stdcall16far FUN_1020_311e(undefined4 param_1, char param_2)
 * body: 1020:311e-1020:3270
 */

void __stdcall16far FUN_1020_311e(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *local_6;
  int iVar8;
  
  puVar4 = (undefined2 *)&DAT_1070_1068;
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (param_2 != *(char *)(iVar2 + 0x1a)) {
    local_6 = (code *)0x0;
    iVar8 = 0;
    if (param_2 == '\0') {
      uVar5 = 0x1020;
      FUN_1020_3271(param_1,'\0');
      if (*(int *)(iVar2 + 6) != 0) {
        uVar5 = 0x1048;
        FUN_1048_20e3(*(undefined4 *)(iVar2 + 4),0);
      }
      DELETEDC(uVar5,*(undefined2 *)(iVar2 + 0x1b));
      *(undefined2 *)(iVar2 + 0x1b) = 0;
    }
    else if (param_2 == '\x01') {
      if (*(char *)(iVar2 + 0x1a) == '\x02') {
        return;
      }
      local_6 = (code *)0x2b8;
      iVar8 = 0x13a0;
    }
    else if (param_2 == '\x02') {
      if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
        puVar4 = (undefined2 *)0x1048;
        FUN_1048_20e3(*(undefined4 *)(iVar2 + 4),0);
      }
      if (*(int *)(iVar2 + 0x1b) != 0) {
        DELETEDC(puVar4,*(undefined2 *)(iVar2 + 0x1b));
      }
      local_6 = (code *)((char *)s_commdlg_FindReplace_1070_0269 + 7);
      iVar8 = 0x13a0;
    }
    if (iVar8 != 0) {
      uVar5 = FUN_1020_359c(param_1);
      puVar6 = (undefined4 *)FUN_1020_35e5(param_1);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x14);
      uVar7 = (*(code *)*puVar1)(0x1020,puVar6,param_1,uVar5);
      uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar8 = (int)uVar7;
      uVar5 = (*local_6)(0x1020,0,*(undefined2 *)(iVar2 + 0x1d),*(undefined2 *)(iVar8 + 0xc),
                         *(undefined2 *)(iVar8 + 0xe),*(undefined2 *)(iVar8 + 8),
                         *(undefined2 *)(iVar8 + 10),*(undefined2 *)(iVar8 + 4),
                         *(undefined2 *)(iVar8 + 6));
      *(undefined2 *)(iVar2 + 0x1b) = uVar5;
      if (*(int *)(iVar2 + 0x1b) == 0) {
        FUN_1020_2e99(0xf036);
      }
      if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
        FUN_1048_20e3(*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 0x1b));
      }
    }
    *(char *)(iVar2 + 0x1a) = param_2;
  }
  return;
}


