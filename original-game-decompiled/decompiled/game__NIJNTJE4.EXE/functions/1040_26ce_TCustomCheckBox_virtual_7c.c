
/* ==== TCustomCheckBox_virtual_7c @ 1040:26ce ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_7c(undefined4 * param_1)
 * body: 1040:26ce-1040:2723
 */

void __stdcall16far TCustomCheckBox_virtual_7c(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = *(char *)((undefined4 *)param_1 + 0x37);
  if (cVar1 == '\0') {
    if (*(char *)((int)(undefined4 *)param_1 + 0xdb) == '\0') {
      FUN_1040_278a(param_1,'\x01');
    }
    else {
      FUN_1040_278a(param_1,'\x02');
    }
  }
  else if (cVar1 == '\x01') {
    FUN_1040_278a(param_1,'\0');
  }
  else if (cVar1 == '\x02') {
    FUN_1040_278a(param_1,'\x01');
  }
  return;
}


