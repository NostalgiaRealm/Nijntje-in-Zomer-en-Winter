
/* ==== EPrinter_Destroy @ 1068:1481 ==== 
 * signature: undefined __stdcall16far EPrinter_Destroy(undefined4 param_1, char param_2)
 * body: 1068:1481-1068:14a2
 */

void __stdcall16far EPrinter_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0548((char *)CONCAT22(*(undefined2 *)((int)param_1 + 6),
                                 (char *)*(undefined2 *)((int)param_1 + 4)));
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


