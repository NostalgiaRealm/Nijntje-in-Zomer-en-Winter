
/* ==== FUN_1068_32c3 @ 1068:32c3 ==== 
 * signature: undefined __stdcall16far FUN_1068_32c3(int param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 1068:32c3-1068:32da
 */

void __stdcall16far FUN_1068_32c3(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = (undefined1 *)param_3;
  puVar4 = (undefined1 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


