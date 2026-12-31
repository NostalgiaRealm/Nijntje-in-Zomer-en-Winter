
/* ==== TClipboard_Destroy @ 1068:393a ==== 
 * signature: undefined __stdcall16far TClipboard_Destroy(undefined4 * param_1, char param_2)
 * body: 1068:393a-1068:3952
 */

void __stdcall16far TClipboard_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -8);
    (*(code *)*puVar1)();
  }
  return;
}


