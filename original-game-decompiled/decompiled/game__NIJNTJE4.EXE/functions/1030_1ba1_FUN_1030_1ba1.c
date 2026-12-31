
/* ==== FUN_1030_1ba1 @ 1030:1ba1 ==== 
 * signature: undefined __stdcall16far FUN_1030_1ba1(undefined4 param_1)
 * body: 1030:1ba1-1030:1c1a
 */

void __stdcall16far FUN_1030_1ba1(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_3;
  
  local_3 = '\0';
  while( true ) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if (*(int *)(iVar1 + local_3 * 2 + 0xc) != -1) {
      FUN_1030_18ee(*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + local_3 * 2 + 0xc));
    }
    *(undefined2 *)(iVar1 + local_3 * 2 + 0xc) = 0xffff;
    if (local_3 == '\x03') break;
    local_3 = local_3 + '\x01';
  }
  FUN_1030_1a28(DAT_1070_0f60,
                (undefined4 *)
                CONCAT22(*(undefined2 *)(iVar1 + 10),(undefined4 *)*(undefined2 *)(iVar1 + 8)));
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}


