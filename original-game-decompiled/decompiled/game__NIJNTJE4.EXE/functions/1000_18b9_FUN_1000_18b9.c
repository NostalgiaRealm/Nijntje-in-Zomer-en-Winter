
/* ==== FUN_1000_18b9 @ 1000:18b9 ==== 
 * signature: undefined __stdcall16far FUN_1000_18b9(undefined4 param_1)
 * body: 1000:18b9-1000:1913
 */

void __stdcall16far FUN_1000_18b9(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_26f3(*(undefined4 *)(iVar2 + 0x184));
  if (cVar1 == '\0') {
    if (*(int *)(iVar2 + 0x1aa) < 2) {
      *(int *)(iVar2 + 0x1aa) = DAT_1070_0f0e + 1;
    }
    else {
      *(int *)(iVar2 + 0x1aa) = *(int *)(iVar2 + 0x1aa) + -1;
    }
    DAT_1070_0d16 = 1;
    FUN_1000_0aa2(param_1,0x15);
    FUN_1000_039f(param_1);
  }
  return;
}


