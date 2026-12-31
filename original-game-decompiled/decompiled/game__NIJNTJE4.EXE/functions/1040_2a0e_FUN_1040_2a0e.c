
/* ==== FUN_1040_2a0e @ 1040:2a0e ==== 
 * signature: undefined __stdcall16near FUN_1040_2a0e(int param_1)
 * body: 1040:2a0e-1040:2a9d
 */

void FUN_1040_2a0e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 6);
  if (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1a);
    iVar3 = FUN_1050_39b0(uVar1);
    if (iVar3 - 1U < 0x8000) {
      local_4 = 0;
      while( true ) {
        puVar5 = (undefined4 *)FUN_1050_3942(uVar1,local_4);
        if (((int)((ulong)puVar5 >> 0x10) != *(int *)(param_1 + 8)) ||
           ((undefined4 *)puVar5 != (undefined4 *)*(int *)(param_1 + 6))) {
          iVar2 = FUN_1068_3c29(0x15ca,0x1040,puVar5);
          if ((char)iVar2 != '\0') {
            FUN_1040_2a9e(puVar5,'\0');
          }
        }
        if (local_4 == iVar3 - 1U) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


