
/* ==== FUN_1058_37bc @ 1058:37bc ==== 
 * signature: undefined __stdcall16far FUN_1058_37bc(undefined4 * param_1, char param_2)
 * body: 1058:37bc-1058:37e5
 */

void __stdcall16far FUN_1058_37bc(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar1 + 0xf3) != param_2) &&
     (*(char *)((int)puVar1 + 0xf3) = param_2, (*(byte *)(puVar1 + 6) & 0x10) == 0)) {
    FUN_1050_400d(param_1);
  }
  return;
}


