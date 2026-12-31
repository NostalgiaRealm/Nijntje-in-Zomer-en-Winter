
/* ==== TTabbedNotebook_virtual_24 @ 1018:236f ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_24(undefined4 param_1, undefined4 param_2)
 * body: 1018:236f-1018:23bb
 */

void __stdcall16far TTabbedNotebook_virtual_24(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xde);
  uVar2 = *(int *)((int)uVar1 + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar4 = (undefined4 *)
               FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_1 + 0xde),local_4);
      FUN_1060_404c((int)param_2,(int)((ulong)param_2 >> 0x10),puVar4);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


