
/* ==== FUN_1050_1050 @ 1050:1050 ==== 
 * signature: undefined __cdecl16far FUN_1050_1050(void)
 * body: 1050:1050-1050:111f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1050_1050(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char in_stack_00000002;
  undefined4 *in_stack_0000ffe8;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uStack_14;
  
  uStack_14 = 0x1061;
  FUN_1050_1fb3(_DAT_1070_1066,'\0');
  SETCURSOR();
  uVar1 = DAT_1070_1068;
  puVar6 = (undefined4 *)_DAT_1070_1066;
  uStack_14 = DAT_1070_0c24;
  DAT_1070_0c24 = (undefined4 *)&uStack_14;
  if (DAT_1070_1078 != '\0') {
    in_stack_0000ffe8 = (undefined4 *)((int)(undefined2 *)&DAT_1070_1090 + 1);
    DAT_1070_0c24 = (undefined4 *)&uStack_14;
    uVar2 = FUN_1050_0e22();
    if (((char)uVar2 != '\0') && (in_stack_00000002 != '\0')) {
      iVar5 = DAT_1070_1072;
      uVar4 = FUN_1050_1a06(_DAT_1070_106a,DAT_1070_1072,DAT_1070_1074);
      _DAT_1070_1066 = (undefined4 *)0x0;
      uVar2 = (undefined2)((ulong)_DAT_1070_106a >> 0x10);
      puVar3 = (undefined4 *)_DAT_1070_106a;
      if (*(int *)(puVar3 + 0x19) == 0) {
        DAT_1070_0c24 = (undefined4 *)iVar5;
        _DAT_1070_1066 = (undefined4 *)0x0;
        return;
      }
      (*(code *)*(undefined2 *)((int)puVar3 + 0x62))
                (0x1050,*(undefined2 *)((int)puVar3 + 0x66),*(undefined2 *)(puVar3 + 0x1a),
                 (int)((ulong)uVar4 >> 0x10),(int)uVar4,puVar6,uVar1,puVar3,uVar2);
      DAT_1070_0c24 = puVar3;
      _DAT_1070_1066 = (undefined4 *)0x0;
      return;
    }
  }
  if (DAT_1070_1078 == '\0') {
    FUN_1068_3a3e();
    in_stack_0000ffe8 = puVar6;
  }
  _DAT_1070_106a = (undefined4 *)0x0;
  DAT_1070_0c24 = in_stack_0000ffe8;
  _DAT_1070_1066 = (undefined4 *)0x0;
  return;
}


