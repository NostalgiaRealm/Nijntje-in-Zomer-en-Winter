
/* ==== FUN_1058_6465 @ 1058:6465 ==== 
 * signature: undefined __stdcall16far FUN_1058_6465(undefined4 param_1)
 * body: 1058:6465-1058:64d1
 */

void __stdcall16far FUN_1058_6465(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int local_4;
  
  if (*(int *)((int)DAT_1070_107e + 0x1a) != 0) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    *(int *)(iVar1 + 0x53) = *(int *)(iVar1 + 0x53) + -1;
    if (*(int *)(iVar1 + 0x53) == 0) {
      local_4 = *(int *)((int)*(undefined4 *)(iVar1 + 0x4f) + 8) + -1;
      if (-1 < local_4) {
        while( true ) {
          FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 0x4f),local_4);
          SETWINDOWPOS((undefined1 *)&DAT_1070_1060,0x13,0,0,0,0,0xffff);
          if (local_4 == 0) break;
          local_4 = local_4 + -1;
        }
      }
      FUN_1060_0c44((undefined4 *)*(undefined4 *)(iVar1 + 0x4f));
    }
  }
  return;
}


