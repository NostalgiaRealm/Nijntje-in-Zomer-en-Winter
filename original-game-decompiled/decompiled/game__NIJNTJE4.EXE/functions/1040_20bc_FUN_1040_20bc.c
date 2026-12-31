
/* ==== FUN_1040_20bc @ 1040:20bc ==== 
 * signature: undefined __stdcall16far FUN_1040_20bc(undefined4 * param_1, char param_2)
 * body: 1040:20bc-1040:20de
 */

void __stdcall16far FUN_1040_20bc(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x93) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x93) = param_2;
    FUN_1040_1fca(param_1);
  }
  return;
}


