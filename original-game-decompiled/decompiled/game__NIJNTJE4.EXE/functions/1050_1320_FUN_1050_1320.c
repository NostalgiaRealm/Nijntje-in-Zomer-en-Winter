
/* ==== FUN_1050_1320 @ 1050:1320 ==== 
 * signature: undefined __stdcall16far FUN_1050_1320(undefined4 param_1)
 * body: 1050:1320-1050:1363
 */

void __stdcall16far FUN_1050_1320(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2f) != 0) {
    FUN_1048_20e3(param_1,0);
    FUN_1060_0f76(DAT_1070_107a,iVar1,iVar2);
    RELEASEDC((undefined1 *)&DAT_1070_1060,*(undefined2 *)(iVar1 + 0x2f));
    *(undefined2 *)(iVar1 + 0x2f) = 0;
  }
  return;
}


