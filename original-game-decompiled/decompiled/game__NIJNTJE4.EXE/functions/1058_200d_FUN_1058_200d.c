
/* ==== FUN_1058_200d @ 1058:200d ==== 
 * signature: undefined __stdcall16far FUN_1058_200d(undefined4 param_1, char param_2)
 * body: 1058:200d-1058:2059
 */

void __stdcall16far FUN_1058_200d(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe0) != param_2) {
    *(char *)(iVar1 + 0xe0) = param_2;
    if (param_2 == '\0') {
      FUN_1058_1d88(*(undefined4 *)(iVar1 + 0xd8),0);
      FUN_1058_1d88(*(undefined4 *)(iVar1 + 0xdc),0);
    }
    else {
      FUN_1058_1fe0(param_1);
    }
  }
  return;
}


