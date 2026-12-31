
/* ==== FUN_1060_1a83 @ 1060:1a83 ==== 
 * signature: undefined __stdcall16far FUN_1060_1a83(undefined4 * param_1, undefined4 param_2)
 * body: 1060:1a83-1060:1ae4
 */

void __stdcall16far FUN_1060_1a83(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  FUN_1060_428f(param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_6 = iVar2 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1);
      FUN_1060_48bf(param_2,pbVar3);
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_42a2(param_2);
  return;
}


