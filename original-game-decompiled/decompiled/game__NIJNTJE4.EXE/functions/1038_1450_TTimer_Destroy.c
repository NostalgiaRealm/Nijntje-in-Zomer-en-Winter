
/* ==== TTimer_Destroy @ 1038:1450 ==== 
 * signature: undefined __stdcall16far TTimer_Destroy(undefined4 param_1, char param_2)
 * body: 1038:1450-1038:1489
 */

void __stdcall16far TTimer_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  FUN_1038_1511(param_1);
  FUN_1058_15d3(*(undefined2 *)((int)param_1 + 0x1e));
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


