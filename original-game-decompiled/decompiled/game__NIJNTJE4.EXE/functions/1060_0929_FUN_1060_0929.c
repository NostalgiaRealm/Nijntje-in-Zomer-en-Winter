
/* ==== FUN_1060_0929 @ 1060:0929 ==== 
 * signature: undefined __stdcall16far FUN_1060_0929(uint param_1, undefined1 * param_2)
 * body: 1060:0929-1060:0985
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __stdcall16far FUN_1060_0929(uint param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined1 *unaff_CS;
  undefined2 unaff_SS;
  uint auStack_e [4];
  uint local_6 [2];
  
  iVar3 = param_1 + 1;
  puVar6 = local_6 + iVar3 * -2;
  puVar5 = (undefined1 *)param_2;
  for (iVar4 = iVar3 * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = (undefined1 *)puVar6;
    puVar6 = (uint *)((int)puVar6 + 1);
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  local_6[0] = param_1;
  if (param_1 < 0x8000) {
    local_6[1] = 0;
    while( true ) {
      iVar4 = local_6[1] * 2;
      auStack_e[iVar3 * -2 + 3] = (local_6 + iVar3 * -2 + iVar4)[1];
      auStack_e[(1 - iVar3) * 2] = local_6[iVar3 * -2 + iVar4];
      auStack_e[iVar3 * -2 + 1] = (uint)unaff_CS;
      unaff_CS = (undefined1 *)&DAT_1070_1060;
      auStack_e[iVar3 * -2] = 0x97a;
      FUN_1060_086d(*(undefined4 *)(auStack_e + (1 - iVar3) * 2));
      if (local_6[1] == local_6[0]) break;
      local_6[1] = local_6[1] + 1;
    }
  }
  return;
}


