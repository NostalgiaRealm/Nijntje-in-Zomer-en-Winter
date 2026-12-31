
/* ==== TControl_virtual_48 @ 1050:2292 ==== 
 * signature: undefined __stdcall16near TControl_virtual_48(undefined2 param_1, undefined4 param_2)
 * body: 1050:2292-1050:2342
 */

void TControl_virtual_48(undefined2 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = (int)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if ((((*(char *)(iVar3 + 0x29) != '\0') || ((*(byte *)(iVar3 + 0x18) & 0x10) != 0)) &&
      (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0)) &&
     (uVar1 = FUN_1050_64ad(*(undefined4 *)(iVar3 + 0x1a)), (char)uVar1 != '\0')) {
    if ((*(byte *)(iVar3 + 0x26) & 0x40) != 0) {
      FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar3 + 0x1a));
      uVar2 = GETDC();
      DAT_1070_0c24 = &stack0xfff2;
      uVar5 = uVar2;
      INTERSECTCLIPRECT(0x13a0,*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24),
                        *(int *)(iVar3 + 0x1e) + *(int *)(iVar3 + 0x22),
                        *(undefined2 *)(iVar3 + 0x20),*(undefined2 *)(iVar3 + 0x1e));
      FUN_1050_4803(*(undefined4 *)(iVar3 + 0x1a),iVar3,iVar4,uVar2);
      DAT_1070_0c24 = (undefined1 *)uVar5;
      FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar3 + 0x1a));
      RELEASEDC(0x1050,uVar2);
      return;
    }
    FUN_1050_235d();
    return;
  }
  return;
}


