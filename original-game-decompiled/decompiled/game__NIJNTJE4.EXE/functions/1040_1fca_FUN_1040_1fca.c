
/* ==== FUN_1040_1fca @ 1040:1fca ==== 
 * signature: undefined __stdcall16far FUN_1040_1fca(undefined4 * param_1)
 * body: 1040:1fca-1040:2096
 */

void __stdcall16far FUN_1040_1fca(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 local_16 [8];
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (((*(byte *)(puVar2 + 6) & 2) == 0) && (*(char *)((int)puVar2 + 0x93) != '\0')) {
    puVar6 = local_16;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar5 = param_1;
    (*(code *)*puVar1)();
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_e),(undefined1 *)puVar5);
    local_4 = GETDC((undefined2 *)&DAT_1070_1068,0,puVar6);
    FUN_1048_20e3(*(undefined4 *)((int)puVar2 + 0x8a),local_4);
    FUN_1040_1e44(param_1,*(uint *)(*(char *)(puVar2 + 0x25) * 2 + 0x352) | 0x440,
                  (undefined1 *)CONCAT22(unaff_SS,local_e));
    FUN_1048_20e3(*(undefined4 *)((int)puVar2 + 0x8a),0);
    uVar4 = 0;
    RELEASEDC(0x1048,local_4);
    local_6 = *(int *)((int)puVar2 + 0x1e);
    if (*(char *)((int)puVar2 + 0x92) == '\x01') {
      local_6 = local_6 + (*(int *)((int)puVar2 + 0x22) - local_a);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    (*(code *)*puVar1)(0x13a0,param_1,local_8,local_a,*(undefined2 *)(puVar2 + 8),local_6,uVar4);
  }
  return;
}


