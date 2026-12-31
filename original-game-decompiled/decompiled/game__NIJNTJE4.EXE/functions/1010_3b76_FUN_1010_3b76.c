
/* ==== FUN_1010_3b76 @ 1010:3b76 ==== 
 * signature: int __stdcall16far FUN_1010_3b76(undefined4 param_1, undefined4 * param_2)
 * body: 1010:3b76-1010:3bc0
 */

int __stdcall16far FUN_1010_3b76(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = *(int *)(iVar4 + 0xc);
  iVar1 = *(int *)(iVar4 + 0xe);
  if (iVar1 != 0) {
    if (iVar1 == -1) {
      iVar3 = CONCAT11((char)((uint)iVar3 >> 8),*(undefined1 *)(iVar3 + (int)(undefined4 *)param_2))
      ;
    }
    else if (iVar1 == -2) {
      puVar2 = (undefined2 *)(iVar3 + (int)*param_2);
      iVar3 = (*(code *)*puVar2)();
    }
    else {
      iVar3 = (*(code *)*(undefined2 *)(iVar4 + 0xc))();
    }
  }
  return iVar3;
}


