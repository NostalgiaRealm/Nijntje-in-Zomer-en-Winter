
/* ==== TCustomPanel_virtual_7c @ 1038:1876 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_7c(undefined4 * param_1)
 * body: 1038:1876-1038:1a30
 */

void __stdcall16far TCustomPanel_virtual_7c(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte local_218 [256];
  undefined4 *local_118;
  undefined2 uStack_116;
  int local_114;
  char local_112 [264];
  undefined1 local_a [2];
  uint local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar9 = (undefined1)((ulong)param_1 >> 0x10);
  uVar10 = (undefined1)((ulong)param_1 >> 0x18);
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar8 = puVar3;
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                (undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
  if (*(char *)((int)puVar3 + 0xdd) != '\0') {
    FUN_1038_182b((int)&stack0xfffe,*(char *)((int)puVar3 + 0xdd));
    FUN_1038_0eed(*(int *)((int)puVar3 + 0xde));
  }
  FUN_1038_0eed(*(int *)(puVar3 + 0x38));
  if (*(char *)(puVar3 + 0x37) != '\0') {
    FUN_1038_182b((int)&stack0xfffe,*(char *)(puVar3 + 0x37));
    FUN_1038_0eed(*(int *)((int)puVar3 + 0xde));
  }
  uStack_116 = (undefined2)((ulong)puVar3[0x36] >> 0x10);
  local_118 = (undefined4 *)(undefined4 *)puVar3[0x36];
  FUN_1048_1656(*(undefined4 *)((int)local_118 + 0xf),*(undefined2 *)(puVar3 + 0xe),
                *(undefined2 *)((int)puVar3 + 0x3a));
  uVar9 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1048_1c74((undefined4 *)CONCAT22(uStack_116,local_118),
                CONCAT13(uVar10,CONCAT12(uVar9,local_a)));
  FUN_1048_174e(*(undefined4 *)((int)local_118 + 0xf),'\x01');
  FUN_1048_1f43((undefined4 *)CONCAT22(uStack_116,local_118));
  local_114 = FUN_1048_1ef8((undefined4 *)CONCAT22(uStack_116,local_118),(undefined1 *)0x10481874);
  local_8 = (local_4 + local_8) - local_114 >> 1;
  local_4 = local_8 + local_114;
  pcVar7 = local_112;
  pbVar5 = local_218;
  uVar6 = unaff_SS;
  FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_0a77((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT13(uVar10,CONCAT12(uVar9,pcVar7)));
  FUN_1048_2058((undefined4 *)
                CONCAT13((char)((uint)uStack_116 >> 8),CONCAT12((char)uStack_116,local_118)));
  pcVar7 = local_112;
  uVar6 = unaff_SS;
  iVar2 = FUN_1068_09b7((char *)CONCAT22(unaff_SS,local_112));
  DRAWTEXT((undefined2 *)&DAT_1070_1068,*(uint *)(*(char *)(puVar3 + 0x3b) * 2 + 0x344) | 0x44,
           local_a,unaff_SS,iVar2,pcVar7,uVar6);
  return;
}


