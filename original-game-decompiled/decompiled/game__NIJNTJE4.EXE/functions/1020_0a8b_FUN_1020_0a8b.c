
/* ==== FUN_1020_0a8b @ 1020:0a8b ==== 
 * signature: undefined __stdcall16far FUN_1020_0a8b(undefined4 * param_1)
 * body: 1020:0a8b-1020:0c9a
 */

void __stdcall16far FUN_1020_0a8b(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3 + 0x29) == '\0') {
    FUN_1020_078e(param_1);
    FUN_1050_2279(param_1);
  }
  else {
    if (*(int *)((int)puVar3 + 0xca) == 0) {
      FUN_1020_078e(param_1);
      uVar6 = 0x1050;
      FUN_1050_2279(param_1);
      puVar7 = (undefined4 *)puVar3[0x31];
      puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
      cVar2 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10));
      if (cVar2 == '\0') {
        piVar4 = (int *)((int)puVar3 + 0xa3);
        uVar10 = uVar5;
        puVar7 = (undefined4 *)FUN_1048_5952(puVar3[0x31]);
        piVar9 = (int *)CONCAT22(uVar5,(int *)((int)puVar3 + 0xa3));
        puVar8 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar3 + 0x9f));
        uVar6 = 0x1048;
        FUN_1048_1ae2(puVar8,piVar9,puVar7,(int *)CONCAT22(uVar10,piVar4));
      }
    }
    else {
      uVar6 = 0x1038;
      FUN_1038_159d(*(undefined4 *)((int)puVar3 + 0xd1),*(int *)((int)puVar3 + 0xca) * 10);
      switch(*(undefined1 *)(puVar3 + 0x32)) {
      case 0:
        uVar6 = 0x1020;
        FUN_1020_0c9b(param_1);
        break;
      case 1:
        uVar6 = 0x1020;
        FUN_1020_0f6e(param_1);
        break;
      case 2:
        uVar6 = 0x1020;
        FUN_1020_0f6e(param_1);
        break;
      case 3:
        uVar6 = 0x1020;
        FUN_1020_0f6e(param_1);
        break;
      case 4:
        uVar6 = 0x1020;
        FUN_1020_0d18(param_1);
        break;
      case 5:
        uVar6 = 0x1020;
        FUN_1020_0d18(param_1);
        break;
      case 6:
        uVar6 = 0x1020;
        FUN_1020_0d18(param_1);
        break;
      case 7:
        uVar6 = 0x1020;
        FUN_1020_13fc(param_1);
        break;
      case 8:
        uVar6 = 0x1020;
        FUN_1020_13fc(param_1);
        break;
      case 9:
        uVar6 = 0x1020;
        FUN_1020_13fc(param_1);
        break;
      case 10:
        uVar6 = 0x1020;
        FUN_1020_11d1(param_1);
        break;
      case 0xb:
        uVar6 = 0x1020;
        FUN_1020_11d1(param_1);
        break;
      case 0xc:
        uVar6 = 0x1020;
        FUN_1020_11d1(param_1);
        break;
      case 0xd:
        uVar6 = 0x1020;
        FUN_1020_160c(param_1);
        break;
      case 0xe:
        uVar6 = 0x1020;
        FUN_1020_160c(param_1);
        break;
      case 0xf:
        uVar6 = 0x1020;
        FUN_1020_160c(param_1);
        break;
      case 0x10:
        uVar6 = 0x1020;
        FUN_1020_1836(param_1);
        break;
      case 0x11:
        uVar6 = 0x1020;
        FUN_1020_1836(param_1);
        break;
      case 0x12:
        uVar6 = 0x1020;
        FUN_1020_1836(param_1);
        break;
      case 0x13:
        uVar6 = 0x1020;
        FUN_1020_1a46(param_1);
        break;
      case 0x14:
        uVar6 = 0x1020;
        FUN_1020_1c66(param_1);
        break;
      case 0x15:
        uVar6 = 0x1020;
        FUN_1020_20a4(param_1);
        break;
      case 0x16:
        uVar6 = 0x1020;
        FUN_1020_1e85(param_1);
        break;
      case 0x17:
        uVar6 = 0x1020;
        FUN_1020_22bd(param_1);
        break;
      case 0x18:
        uVar6 = 0x1020;
        FUN_1020_24db(param_1);
      }
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(uVar6,param_1);
  }
  return;
}


