
/* ==== TTabButton_dyn_fffa @ 1018:0c4d ==== 
 * signature: undefined __stdcall16far TTabButton_dyn_fffa(undefined4 param_1)
 * body: 1018:0c4d-1018:0c85
 */

void __stdcall16far TTabButton_dyn_fffa(undefined4 param_1)

{
  char in_stack_0000000e;
  
  TControl_dyn_fffa(param_1);
  if (in_stack_0000000e == '\0') {
    if (*(char *)((int)param_1 + 0x2a) != '\0') {
      FUN_1068_3a3e();
    }
  }
  return;
}


