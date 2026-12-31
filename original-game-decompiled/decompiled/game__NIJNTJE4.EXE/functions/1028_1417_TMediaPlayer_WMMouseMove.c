
/* ==== TMediaPlayer_WMMouseMove @ 1028:1417 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMMouseMove(undefined4 * param_1, undefined4 param_2)
 * body: 1028:1417-1028:148f
 */

void __stdcall16far TMediaPlayer_WMMouseMove(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)(puVar2 + 0x5d) != '\0') {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    uVar5 = FUN_1060_063d(*(undefined2 *)((int)param_2 + 6),*(undefined2 *)((int)param_2 + 4));
    iVar1 = PTINRECT((undefined1 *)&DAT_1070_1060,(int)uVar5,(int)((ulong)uVar5 >> 0x10),
                     (int)puVar2 + 0x177);
    if ((iVar1 != 0) != (bool)*(char *)((int)puVar2 + 0x175)) {
      *(bool *)((int)puVar2 + 0x175) = *(char *)((int)puVar2 + 0x175) == '\0';
      FUN_1028_0c72(param_1,*(int *)((int)puVar2 + 0x177),*(char *)((int)puVar2 + 0x176));
    }
  }
  return;
}


