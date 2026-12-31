
/* ==== TControl_dyn_fff6 @ 1050:2032 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff6(undefined4 param_1, char param_2)
 * body: 1050:2032-1050:2101
 */

void __stdcall16far TControl_dyn_fff6(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int local_6;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0) &&
     (iVar2 = FUN_1060_0e27(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x92),iVar3,iVar4),
     -1 < iVar2)) {
    if (param_2 == '\0') {
      local_6 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x92);
      local_6 = *(int *)((int)uVar1 + 8) + -1;
    }
    if (local_6 != iVar2) {
      FUN_1060_0c63((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x92),iVar2);
      FUN_1060_0e76((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x92),iVar3,
                    iVar4,local_6);
      FUN_1050_21b3(param_1,'\x01',*(char *)(iVar3 + 0x29));
      lVar5 = FUN_1058_1768(param_1);
      if ((*(byte *)((int)lVar5 + 0x28) & 4) != 0) {
        FUN_1068_3a3e();
      }
    }
  }
  return;
}


