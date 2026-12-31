
/* ==== TApplication_Destroy @ 1058:61f1 ==== 
 * signature: undefined __stdcall16far TApplication_Destroy(undefined4 param_1, char param_2)
 * body: 1058:61f1-1058:625b
 */

void __stdcall16far TApplication_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0x5a) = 0;
  TComponent_Destroy(param_1,'\0');
  if (DAT_1070_0c42 != 0) {
    if (*(int *)(iVar1 + 0x1a) != 0) {
      DESTROYWINDOW();
    }
  }
  if (*(int *)(iVar1 + 0x1c) != 0 || *(int *)(iVar1 + 0x1e) != 0) {
    FUN_1058_150c(*(int *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x1e));
  }
  FUN_1058_139b();
  FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar1 + 0x5b));
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


