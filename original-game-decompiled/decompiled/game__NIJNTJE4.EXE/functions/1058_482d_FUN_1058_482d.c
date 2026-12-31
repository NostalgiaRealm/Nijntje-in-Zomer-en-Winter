
/* ==== FUN_1058_482d @ 1058:482d ==== 
 * signature: undefined __stdcall16near FUN_1058_482d(int param_1)
 * body: 1058:482d-1058:4912
 */

void FUN_1058_482d(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined4 *)puVar1;
  if (((*(char *)((int)puVar2 + 0xed) != '\0') && ((*(byte *)(puVar2 + 0x3b) & 1) != 0)) &&
     (*(char *)((int)puVar2 + 0xf2) != '\x01')) {
    FUN_1050_626c(puVar1);
    GETSYSTEMMENU(0x1050,0);
    if (*(char *)((int)*(undefined4 *)(param_1 + 6) + 0xed) == '\x03') {
      DELETEMENU(0x13a0,0,0xf130);
      DELETEMENU(0x13a0,0x400,7);
      DELETEMENU(0x13a0,0x400,5);
      DELETEMENU(0x13a0,0,0xf030);
      DELETEMENU(0x13a0,0,0xf020);
      DELETEMENU(0x13a0,0,0xf000);
      DELETEMENU(0x13a0,0,0xf120);
    }
    else {
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 2) == 0) {
        ENABLEMENUITEM(0x13a0,1,0xf020);
      }
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 4) == 0) {
        ENABLEMENUITEM(0x13a0,1,0xf030);
      }
    }
  }
  return;
}


