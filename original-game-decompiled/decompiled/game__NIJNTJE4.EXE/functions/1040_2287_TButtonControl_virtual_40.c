
/* ==== TButtonControl_virtual_40 @ 1040:2287 ==== 
 * signature: undefined __stdcall16far TButtonControl_virtual_40(undefined4 * param_1, uint * param_2)
 * body: 1040:2287-1040:2301
 */

void __stdcall16far TButtonControl_virtual_40(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_2;
  puVar4 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((uVar1 == 0x201) || (uVar1 == 0x203)) {
    if (((*(byte *)(puVar4 + 6) & 0x10) == 0) &&
       (uVar2 = FUN_1050_620b(param_1), (char)uVar2 == '\0')) {
      *(undefined1 *)(puVar4 + 0x36) = 1;
      uVar2 = FUN_1050_626c(param_1);
      SETFOCUS(0x1050,uVar2);
      *(undefined1 *)(puVar4 + 0x36) = 0;
      uVar3 = FUN_1050_620b(param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
    }
  }
  else if ((uVar1 == 0x2111) && (*(char *)(puVar4 + 0x36) != '\0')) {
    return;
  }
  TWinControl_virtual_40(param_1,param_2);
  return;
}


