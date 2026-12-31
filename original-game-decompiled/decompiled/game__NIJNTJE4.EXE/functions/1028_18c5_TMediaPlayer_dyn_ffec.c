
/* ==== TMediaPlayer_dyn_ffec @ 1028:18c5 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_ffec(undefined4 param_1, undefined1 param_2)
 * body: 1028:18c5-1028:18f7
 */

void __stdcall16far TMediaPlayer_dyn_ffec(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 399) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x18d))
              ((undefined2 *)&DAT_1070_1068,*(undefined2 *)(iVar1 + 0x191),
               *(undefined2 *)(iVar1 + 0x193),
               CONCAT11((char)((uint)*(int *)(iVar1 + 399) >> 8),param_2),param_1);
  }
  return;
}


