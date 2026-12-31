
/* ==== TStringList_virtual_60 @ 1060:1dc2 ==== 
 * signature: undefined2 __stdcall16far TStringList_virtual_60(undefined4 * param_1, uint * param_2, byte * param_3)
 * body: 1060:1dc2-1060:1e5b
 */

undefined2 __stdcall16far TStringList_virtual_60(undefined4 *param_1,uint *param_2,byte *param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int local_8;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  local_6 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  local_8 = (*(code *)*puVar1)();
  local_8 = local_8 + -1;
  while ((int)local_6 <= local_8) {
    uVar2 = local_6 + local_8 >> 1;
    uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),uVar2);
    iVar3 = FUN_1068_0678(param_3,(byte *)CONCAT22((int)((ulong)uVar5 >> 0x10),
                                                   (byte *)((int)uVar5 + 4)));
    if (iVar3 < 0) {
      local_6 = uVar2 + 1;
    }
    else {
      local_8 = uVar2 - 1;
      if ((iVar3 == 0) && (local_3 = 1, *(char *)((int)(undefined4 *)param_1 + 0xb) != '\x01')) {
        local_6 = uVar2;
      }
    }
  }
  *param_2 = local_6;
  return CONCAT11((char)(local_6 >> 8),local_3);
}


