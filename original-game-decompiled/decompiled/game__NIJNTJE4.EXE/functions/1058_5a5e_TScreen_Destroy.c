
/* ==== TScreen_Destroy @ 1058:5a5e ==== 
 * signature: undefined __stdcall16far TScreen_Destroy(undefined4 param_1, char param_2)
 * body: 1058:5a5e-1058:5aa2
 */

void __stdcall16far TScreen_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)param_1 + 0x22));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)param_1 + 0x1a));
  FUN_1058_5c5d(param_1);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


