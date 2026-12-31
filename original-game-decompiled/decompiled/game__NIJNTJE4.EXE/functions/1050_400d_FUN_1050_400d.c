
/* ==== FUN_1050_400d @ 1050:400d ==== 
 * signature: undefined __stdcall16far FUN_1050_400d(undefined4 * param_1)
 * body: 1050:400d-1050:4058
 */

void __stdcall16far FUN_1050_400d(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) != 0) {
    uVar1 = FUN_1050_620b(param_1);
    FUN_1050_3fa1(param_1);
    FUN_1050_4158(param_1);
    if ((char)uVar1 != '\0') {
      if (*(int *)((int)puVar2 + 0xa2) != 0) {
        SETFOCUS(0x1050,*(undefined2 *)((int)puVar2 + 0xa2));
      }
    }
  }
  return;
}


