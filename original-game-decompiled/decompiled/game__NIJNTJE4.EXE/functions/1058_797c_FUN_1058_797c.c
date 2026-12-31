
/* ==== FUN_1058_797c @ 1058:797c ==== 
 * signature: undefined __stdcall16far FUN_1058_797c(undefined4 param_1)
 * body: 1058:797c-1058:7b80
 */

void __stdcall16far FUN_1058_797c(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_210 [256];
  byte local_110 [257];
  char local_f;
  int local_e;
  int local_c;
  undefined4 *local_a;
  int iStack_8;
  int local_6;
  int local_4;
  
  GETCURSORPOS();
  puVar5 = FUN_1050_0e92('\x01',local_6,local_4);
  local_c = (int)((ulong)puVar5 >> 0x10);
  local_a = (undefined4 *)puVar5;
  iStack_8 = local_c;
  if ((local_a != (undefined4 *)0x0 || local_c != 0) && ((*(byte *)(local_a + 6) & 0x10) != 0)) {
    local_a = (undefined4 *)0x0;
    iStack_8 = 0;
  }
  local_e = FUN_1050_0d61();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x26) != iStack_8) || ((undefined4 *)*(int *)(iVar2 + 0x24) != local_a)) {
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       (((local_e != 0 || local_c != 0 && (*(int *)(iVar2 + 0x26) == local_c)) &&
        (*(int *)(iVar2 + 0x24) == local_e)))) {
      FUN_1050_246e((undefined4 *)*(undefined4 *)(iVar2 + 0x24));
    }
    *(undefined2 *)(iVar2 + 0x24) = local_a;
    *(int *)(iVar2 + 0x26) = iStack_8;
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       ((local_e != 0 || local_c != 0 &&
        ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))))) {
      FUN_1050_246e((undefined4 *)*(undefined4 *)(iVar2 + 0x24));
    }
  }
  puVar4 = (undefined4 *)0x1050;
  if (*(char *)(iVar2 + 0x47) != '\0') {
    if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x26) == 0) {
      puVar4 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_7472(param_1);
    }
    else if ((local_e == 0 && local_c == 0) ||
            ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))) {
      puVar4 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_784b(param_1,local_6,local_4);
    }
    else {
      puVar4 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_7827(param_1);
    }
  }
  while (local_a != (undefined4 *)0x0 || iStack_8 != 0) {
    puVar4 = (undefined4 *)0x1050;
    FUN_1050_1fe5((undefined4 *)CONCAT22(iStack_8,local_a),(byte *)CONCAT22(unaff_SS,local_110));
    if (local_110[0] != 0) break;
    puVar1 = (undefined2 *)((int)local_a + 0x1a);
    iStack_8 = *(int *)(local_a + 7);
    local_a = (undefined4 *)*puVar1;
  }
  if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
    FUN_1058_7bff(DAT_1070_107e,(byte *)CONCAT22(puVar4,(byte *)0x797b));
  }
  else {
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_210);
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_110);
    FUN_1050_1fe5((undefined4 *)CONCAT22(iStack_8,local_a),pbVar6);
    FUN_1050_0d08(pbVar6,pbVar7);
    FUN_1058_7bff(DAT_1070_107e,pbVar7);
  }
  local_f = '\x01';
  if (*(int *)(iVar2 + 0x87) != 0) {
    (*(code *)*(undefined2 *)(iVar2 + 0x85))
              ((undefined4 *)&DAT_1070_1058,*(undefined2 *)(iVar2 + 0x89),
               *(undefined2 *)(iVar2 + 0x8b),&local_f);
  }
  if (local_f != '\0') {
    WAITMESSAGE();
  }
  return;
}


