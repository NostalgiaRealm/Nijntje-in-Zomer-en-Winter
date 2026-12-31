
/* ==== FUN_1068_37a0 @ 1068:37a0 ==== 
 * signature: undefined __stdcall16far FUN_1068_37a0(int param_1, undefined1 * param_2, int param_3)
 * body: 1068:37a0-1068:37ea
 */

void __stdcall16far FUN_1068_37a0(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int in_CX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  FUN_1068_36bd();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 < param_3) {
    param_3 = param_1;
  }
  if (param_1 < in_CX) {
    in_CX = param_1;
  }
  if (param_3 < in_CX) {
    param_3 = in_CX;
  }
  puVar4 = (undefined1 *)param_2 + 1;
  *param_2 = (char)param_3;
  iVar2 = param_3 - in_CX;
  puVar3 = &stack0xfffe;
  if (iVar2 != 0) {
    for (; puVar3 = &stack0xfffe, iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0x20;
    }
  }
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  }
  return;
}


