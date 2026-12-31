
/* ==== TfrmLees_FormKeyUp @ 1000:147b ==== 
 * signature: undefined __stdcall16far TfrmLees_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:147b-1000:14de;1000:14e1-1000:15d8;1000:15db-1000:16d2;1000:16d5-1000:17c4
 */

void __stdcall16far TfrmLees_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3[0x68] + 0x1a) != '\0') {
    return;
  }
  if (DAT_1070_0f21 == '\x03') {
    return;
  }
  if (DAT_1070_0f21 == '\0') {
    uVar5 = FUN_1028_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1070_0d1a == '\0') {
      if (DAT_1070_0f22 != '\0') {
        if (DAT_1070_0f22 == '\x01') {
          FUN_1000_1092(param_1);
          return;
        }
        if (DAT_1070_0f22 == '\x02') {
          FUN_1000_1092(param_1);
          return;
        }
      }
    }
    else if ((DAT_1070_0f22 == '\x02') && (DAT_1070_0d16 < 4)) {
      DAT_1070_0d16 = DAT_1070_0d16 + 1;
      FUN_1000_1308(param_1);
      FUN_1000_039f(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1070_0f0e + 1) {
      uVar5 = FUN_1028_3183(puVar3[0x60]);
      if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_26f3(puVar3[0x61]), cVar2 == '\0')) {
        FUN_1000_1914(param_1);
      }
    }
    else {
      uVar5 = FUN_1028_3183(puVar3[0x60]);
      if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_26f3(puVar3[0x61]), cVar2 == '\0')) {
        FUN_1000_1802(param_1);
      }
    }
    return;
  }
  if (DAT_1070_0f21 == '\x01') {
    if (*param_3 != 0x20) {
      return;
    }
    uVar5 = FUN_1028_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1070_0d1a == '\0') {
      if (DAT_1070_0f22 != '\0') {
        if (DAT_1070_0f22 == '\x01') {
          FUN_1000_1092(param_1);
          return;
        }
        if (DAT_1070_0f22 == '\x02') {
          FUN_1000_1092(param_1);
          return;
        }
      }
    }
    else if ((DAT_1070_0f22 == '\x02') && (DAT_1070_0d16 < 4)) {
      DAT_1070_0d16 = DAT_1070_0d16 + 1;
      FUN_1000_1308(param_1);
      FUN_1000_039f(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1070_0f0e + 1) {
      uVar5 = FUN_1028_3183(puVar3[0x60]);
      if ((char)uVar5 == '\x02') {
        return;
      }
      cVar2 = FUN_1020_26f3(puVar3[0x61]);
      if (cVar2 != '\0') {
        return;
      }
      FUN_1000_1914(param_1);
      return;
    }
    uVar5 = FUN_1028_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    cVar2 = FUN_1020_26f3(puVar3[0x61]);
    if (cVar2 != '\0') {
      return;
    }
    FUN_1000_1802(param_1);
    return;
  }
  if (DAT_1070_0f21 != '\x02') {
    return;
  }
  iVar1 = *param_3;
  if (iVar1 == 0x20) {
    uVar5 = FUN_1028_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1070_0d1a == '\0') {
      if (DAT_1070_0f22 != '\0') {
        if (DAT_1070_0f22 == '\x01') {
          FUN_1000_1092(param_1);
          return;
        }
        if (DAT_1070_0f22 == '\x02') {
          FUN_1000_1092(param_1);
          return;
        }
      }
    }
    else if ((DAT_1070_0f22 == '\x02') && (DAT_1070_0d16 < 4)) {
      DAT_1070_0d16 = DAT_1070_0d16 + 1;
      FUN_1000_1308(param_1);
      FUN_1000_039f(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1070_0f0e + 1) {
      uVar5 = FUN_1028_3183(puVar3[0x60]);
      if ((char)uVar5 == '\x02') {
        return;
      }
      cVar2 = FUN_1020_26f3(puVar3[0x61]);
      if (cVar2 != '\0') {
        return;
      }
      FUN_1000_1914(param_1);
      return;
    }
    uVar5 = FUN_1028_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    cVar2 = FUN_1020_26f3(puVar3[0x61]);
    if (cVar2 != '\0') {
      return;
    }
    FUN_1000_1802(param_1);
    return;
  }
  if (iVar1 == 0x27) {
    FUN_1000_1914(param_1);
    return;
  }
  if (iVar1 == 0x25) {
    FUN_1000_18b9(param_1);
    return;
  }
  if (iVar1 == 0x26) {
    FUN_1000_17c5(param_1);
    return;
  }
  if (iVar1 != 0x28) {
    return;
  }
  FUN_1000_1802(param_1);
  return;
}


