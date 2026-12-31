
/* ==== FUN_1058_2e70 @ 1058:2e70 ==== 
 * signature: undefined __stdcall16far FUN_1058_2e70(undefined4 * param_1, char param_2)
 * body: 1058:2e70-1058:2ea8
 */

void __stdcall16far FUN_1058_2e70(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar1 + 0xf5) & 1) == 0) {
    FUN_1050_1c77(param_1,param_2);
  }
  else if (param_2 == '\0') {
    *(byte *)((int)puVar1 + 0xf5) = *(byte *)((int)puVar1 + 0xf5) & 0xfd;
  }
  else {
    *(byte *)((int)puVar1 + 0xf5) = *(byte *)((int)puVar1 + 0xf5) | 2;
  }
  return;
}


