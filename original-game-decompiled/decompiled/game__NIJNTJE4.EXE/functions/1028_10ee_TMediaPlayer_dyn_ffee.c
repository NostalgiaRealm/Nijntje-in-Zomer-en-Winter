
/* ==== TMediaPlayer_dyn_ffee @ 1028:10ee ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_ffee(undefined4 param_1, undefined1 param_2)
 * body: 1028:10ee-1028:12ad
 */

void __stdcall16far TMediaPlayer_dyn_ffee(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  switch(param_2) {
  case 0:
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xff7e;
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) | 6;
    break;
  case 1:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    break;
  case 2:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
    break;
  case 3:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
    break;
  case 4:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
    break;
  case 5:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
    break;
  case 6:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
    break;
  case 7:
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xff7e;
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) | 6;
    break;
  case 8:
    if (*(char *)(iVar1 + 0x1a0) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 1;
    }
    if (*(char *)(iVar1 + 0x1a3) != '\0') {
      *(byte *)(iVar1 + 0x172) = *(byte *)(iVar1 + 0x172) | 0x80;
    }
    *(uint *)(iVar1 + 0x172) = *(uint *)(iVar1 + 0x172) & 0xfff9;
  }
  return;
}


