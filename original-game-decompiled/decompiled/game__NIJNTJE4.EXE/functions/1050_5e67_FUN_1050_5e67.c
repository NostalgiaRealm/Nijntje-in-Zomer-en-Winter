
/* ==== FUN_1050_5e67 @ 1050:5e67 ==== 
 * signature: undefined __stdcall16far FUN_1050_5e67(undefined4 param_1, int param_2, int param_3)
 * body: 1050:5e67-1050:5f60
 */

void __stdcall16far FUN_1050_5e67(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  int local_6;
  
  if (*(int *)((int)param_1 + 0xa2) != 0) {
    unaff_CS = 0x13a0;
    iVar3 = ISWINDOWVISIBLE();
    if (iVar3 != 0) {
      bVar2 = true;
      goto LAB_1050_5e8a;
    }
  }
  bVar2 = false;
LAB_1050_5e8a:
  if (bVar2) {
    SCROLLWINDOW(unaff_CS,0,0,0,0,param_2,param_3);
  }
  iVar3 = FUN_1050_39b0(param_1);
  if (-1 < iVar3 + -1) {
    local_6 = 0;
    while( true ) {
      uVar6 = FUN_1050_3942(param_1,local_6);
      uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
      iVar1 = (int)uVar6;
      iVar4 = FUN_1068_3c29(0x5c1,0x1050,uVar6);
      if (((char)iVar4 == '\0') || (*(int *)(iVar1 + 0xa2) == 0)) {
        *(int *)(iVar1 + 0x1e) = *(int *)(iVar1 + 0x1e) + param_3;
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2;
      }
      else if (!bVar2) {
        SETWINDOWPOS((undefined2 *)&DAT_1070_1068,0x14,*(undefined2 *)(iVar1 + 0x24),
                     *(undefined2 *)(iVar1 + 0x22),*(int *)(iVar1 + 0x20) + param_2,
                     *(int *)(iVar1 + 0x1e) + param_3,0);
      }
      if (local_6 == iVar3 + -1) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1050_36ac(param_1);
  return;
}


