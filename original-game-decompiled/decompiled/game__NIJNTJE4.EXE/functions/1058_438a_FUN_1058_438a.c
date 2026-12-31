
/* ==== FUN_1058_438a @ 1058:438a ==== 
 * signature: undefined __stdcall16far FUN_1058_438a(undefined4 * param_1)
 * body: 1058:438a-1058:43cf
 */

void __stdcall16far FUN_1058_438a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(int *)(puVar1 + 0x39) == 0 && *(int *)((int)puVar1 + 0xe6) == 0) ||
     (*(int *)((int)puVar1 + 0x106) != 0 || *(int *)(puVar1 + 0x42) != 0)) {
    uVar2 = FUN_1050_626c(param_1);
    SETFOCUS(0x1050,uVar2);
  }
  else {
    uVar2 = FUN_1050_626c((undefined4 *)puVar1[0x39]);
    SETFOCUS(0x1050,uVar2);
  }
  return;
}


