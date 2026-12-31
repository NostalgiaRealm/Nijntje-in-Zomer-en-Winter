
/* ==== TMediaPlayer_msg_03b9 @ 1028:1798 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_msg_03b9(undefined4 * param_1, undefined4 param_2)
 * body: 1028:1798-1028:1846
 */

void __stdcall16far TMediaPlayer_msg_03b9(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)((int)puVar2 + 0x2cb) != '\0') {
    uVar4 = FUN_1028_3183(param_1);
    if ((char)uVar4 == '\x01') {
      if (*(char *)(puVar2 + 0x68) != '\0') {
        *(byte *)((int)puVar2 + 0x172) = *(byte *)((int)puVar2 + 0x172) | 1;
      }
      if (*(char *)((int)puVar2 + 0x1a3) != '\0') {
        *(byte *)((int)puVar2 + 0x172) = *(byte *)((int)puVar2 + 0x172) | 0x80;
      }
      *(uint *)((int)puVar2 + 0x172) = *(uint *)((int)puVar2 + 0x172) & 0xfff9;
      FUN_1028_09f3(param_1);
    }
  }
  iVar1 = *(int *)((int)param_2 + 2);
  if (iVar1 == 1) {
    *(undefined1 *)((int)puVar2 + 0x1c2) = 0;
  }
  else if (iVar1 == 2) {
    *(undefined1 *)((int)puVar2 + 0x1c2) = 1;
  }
  else if (iVar1 == 4) {
    *(undefined1 *)((int)puVar2 + 0x1c2) = 2;
  }
  else if (iVar1 == 8) {
    *(undefined1 *)((int)puVar2 + 0x1c2) = 3;
  }
  FUN_1068_3a3e();
  return;
}


