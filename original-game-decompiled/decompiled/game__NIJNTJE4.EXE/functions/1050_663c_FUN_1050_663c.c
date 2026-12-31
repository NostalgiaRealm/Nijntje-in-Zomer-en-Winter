
/* ==== FUN_1050_663c @ 1050:663c ==== 
 * signature: undefined __cdecl16far FUN_1050_663c(undefined4 param_1, char param_2, char param_3, char param_4, undefined4 param_5)
 * body: 1050:663c-1050:6766
 */

void __cdecl16far
FUN_1050_663c(long param_1,char param_2,char param_3,char param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  local_4 = 0;
  puVar7 = (undefined4 *)FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar3 = (undefined4 *)puVar7;
  uVar9 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xffea;
  FUN_1050_65c3(param_1,puVar7);
  if (0 < *(int *)(puVar3 + 2)) {
    local_a = FUN_1060_0e27(puVar7,(int)param_5,param_5._2_2_);
    if (local_a == -1) {
      if (param_4 == '\0') {
        local_a = 0;
      }
      else {
        local_a = *(int *)(puVar3 + 2) + -1;
      }
    }
    local_8 = local_a;
    do {
      if (param_4 == '\0') {
        if (local_8 == 0) {
          local_8 = *(int *)(puVar3 + 2);
        }
        local_8 = local_8 + -1;
      }
      else {
        local_8 = local_8 + 1;
        if (local_8 == *(int *)(puVar3 + 2)) {
          local_8 = 0;
        }
      }
      uVar8 = FUN_1060_0d9f(puVar7,local_8);
      iVar6 = (int)((ulong)uVar8 >> 0x10);
      iVar2 = (int)uVar8;
      uVar4 = FUN_1050_6177(iVar2,iVar6);
      if ((((char)uVar4 != '\0') && ((param_3 == '\0' || (*(char *)(iVar2 + 0xa4) != '\0')))) &&
         ((param_2 == '\0' ||
          (param_1 == CONCAT22(*(undefined2 *)(iVar2 + 0x1c),*(undefined2 *)(iVar2 + 0x1a)))))) {
        local_6 = iVar2;
        local_4 = iVar6;
      }
    } while ((local_6 == 0 && local_4 == 0) && (local_8 != local_a));
  }
  DAT_1070_0c24 = (undefined1 *)uVar9;
  puVar1 = (undefined2 *)((int)*puVar7 + -4);
  (*(code *)*puVar1)(0x1050,puVar3);
  return;
}


