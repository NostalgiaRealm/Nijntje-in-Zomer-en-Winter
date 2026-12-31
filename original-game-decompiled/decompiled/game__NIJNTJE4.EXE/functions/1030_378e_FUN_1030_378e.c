
/* ==== FUN_1030_378e @ 1030:378e ==== 
 * signature: undefined1 __stdcall16far FUN_1030_378e(undefined4 param_1)
 * body: 1030:378e-1030:380d
 */

undefined1 __stdcall16far FUN_1030_378e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe9) != '\0') {
    if ((((*(char *)(iVar1 + 0xe9) != '\x01') && (*(char *)(iVar1 + 0xe9) != '\x04')) ||
        (*(char *)(iVar1 + 0xda) != '\0')) &&
       (((*(char *)(iVar1 + 0xe9) != '\x02' && (*(char *)(iVar1 + 0xe9) != '\x05')) ||
        (*(char *)(iVar1 + 0xdb) != '\0')))) {
      if ((*(int *)(*(char *)(iVar1 + 0xe9) * 2 + 0x326) == *(int *)(iVar1 + 0xde)) &&
         (*(char *)(iVar1 + 0xf0) == '\0')) goto LAB_1030_37fc;
    }
    *(undefined1 *)(iVar1 + 0xe9) = 0;
  }
LAB_1030_37fc:
  return *(undefined1 *)(iVar1 + 0xe9);
}


