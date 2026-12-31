
/* ==== TStrings_virtual_2c @ 1060:1281 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_2c(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1060:1281-1060:1301
 */

void TStrings_virtual_2c(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uStack_10e = 0x128f;
  FUN_1060_1394(param_2);
  uStack_10e = DAT_1070_0c24;
  puVar1 = (undefined2 *)((int)*param_3 + 0x10);
  DAT_1070_0c24 = (undefined4 *)&uStack_10e;
  puVar5 = param_3;
  iVar3 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060);
  local_6 = iVar3 - 1;
  puVar2 = (undefined4 *)puVar5;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar1 = (undefined2 *)((int)*param_3 + 0xc);
      (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_3,local_4,local_106);
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      uVar4 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_3,local_4);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_2,uVar4);
      puVar2 = (undefined4 *)puVar5;
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0c24 = puVar2;
  uStack_10e = 0x130d;
  FUN_1060_1404(param_2);
  return;
}


