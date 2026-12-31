
/* ==== FUN_1048_0d43 @ 1048:0d43 ==== 
 * signature: undefined __cdecl16far FUN_1048_0d43(void)
 * body: 1048:0d43-1048:0da4
 */

void __cdecl16far FUN_1048_0d43(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_4;
  
  uVar1 = *(int *)((undefined4 *)DAT_1070_0f80 + 2) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1060_0d9f(DAT_1070_0f80,local_4);
      FUN_1048_2085(uVar3);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  uVar2 = (undefined2)((ulong)DAT_1070_0f78 >> 0x10);
  FUN_1048_0cec(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)DAT_1070_0f78 + 6),
                         (undefined2 *)*(undefined2 *)((int)DAT_1070_0f78 + 4)));
  uVar2 = (undefined2)((ulong)DAT_1070_0f7c >> 0x10);
  FUN_1048_0cec(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)DAT_1070_0f7c + 6),
                         (undefined2 *)*(undefined2 *)((int)DAT_1070_0f7c + 4)));
  return;
}


