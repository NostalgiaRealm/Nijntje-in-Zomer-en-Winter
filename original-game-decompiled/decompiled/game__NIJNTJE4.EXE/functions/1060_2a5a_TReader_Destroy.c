
/* ==== TReader_Destroy @ 1060:2a5a ==== 
 * signature: undefined __stdcall16far TReader_Destroy(undefined4 param_1, char param_2)
 * body: 1060:2a5a-1060:2a95
 */

void __stdcall16far TReader_Destroy(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 4) + 8);
  (*(code *)*puVar1)();
  TFiler_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


