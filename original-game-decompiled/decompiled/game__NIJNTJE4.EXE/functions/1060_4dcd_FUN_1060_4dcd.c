
/* ==== FUN_1060_4dcd @ 1060:4dcd ==== 
 * signature: undefined4 __stdcall16far FUN_1060_4dcd(undefined4 param_1, byte * param_2)
 * body: 1060:4dcd-1060:4e4b
 */

undefined4 __stdcall16far FUN_1060_4dcd(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint local_8;
  
  if (*param_2 != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    if ((*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0x12) != 0) &&
       (uVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 8) - 1, uVar1 < 0x8000)) {
      local_8 = 0;
      while( true ) {
        uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0x10),local_8);
        iVar2 = FUN_1068_0627(param_2,(byte *)*(undefined4 *)((int)uVar5 + 8));
        if (iVar2 == 0) {
          return uVar5;
        }
        if (local_8 == uVar1) break;
        local_8 = local_8 + 1;
      }
    }
  }
  return 0;
}


