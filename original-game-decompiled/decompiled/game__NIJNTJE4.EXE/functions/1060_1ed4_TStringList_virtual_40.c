
/* ==== TStringList_virtual_40 @ 1060:1ed4 ==== 
 * signature: uint __stdcall16far TStringList_virtual_40(undefined4 * param_1, byte * param_2)
 * body: 1060:1ed4-1060:1f1b
 */

uint __stdcall16far TStringList_virtual_40(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  uint local_4;
  
  if (*(char *)((int)(undefined4 *)param_1 + 10) == '\0') {
    local_4 = TStrings_virtual_40(param_1,param_2);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    cVar2 = (*(code *)*puVar1)();
    if (cVar2 == '\0') {
      local_4 = 0xffff;
    }
  }
  return local_4;
}


