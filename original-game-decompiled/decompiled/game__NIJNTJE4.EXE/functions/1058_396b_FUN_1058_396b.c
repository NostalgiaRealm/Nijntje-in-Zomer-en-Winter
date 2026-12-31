
/* ==== FUN_1058_396b @ 1058:396b ==== 
 * signature: undefined __stdcall16far FUN_1058_396b(undefined4 * param_1, char param_2)
 * body: 1058:396b-1058:39ae
 */

void __stdcall16far FUN_1058_396b(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (((*(char *)((int)puVar1 + 0xee) != param_2) &&
      (*(char *)((int)puVar1 + 0xee) = param_2, (*(byte *)(puVar1 + 6) & 0x10) == 0)) &&
     (*(char *)((int)puVar1 + 0xa7) != '\0')) {
    FUN_1050_626c(param_1);
    SHOWWINDOW(0x1050,*(undefined2 *)(param_2 * 2 + 0xa46));
  }
  return;
}


