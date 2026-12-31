
/* ==== FUN_1068_2a03 @ 1068:2a03 ==== 
 * signature: undefined __stdcall16far FUN_1068_2a03(uint param_1, uint * param_2)
 * body: 1068:2a03-1068:2a0b;1068:2a12-1068:2a67
 */

void __stdcall16far FUN_1068_2a03(uint param_1,uint *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined2 in_stack_00000000;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (uint *)param_2;
  if (puVar3[1] != 0xd7b0) {
    if (puVar3[1] != 0xd7b3) {
      DAT_1070_0c44 = 0x66;
      return;
    }
    FUN_1068_2a84(param_2);
  }
  uVar2 = 0;
  if ((char)puVar3[0x18] != '\0') {
    bVar5 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar5) {
      *(uint *)&DAT_1070_0c44 = uVar2;
      return;
    }
  }
  puVar3[1] = 0xd7b3;
  *param_2 = uVar2;
  puVar3[2] = param_1;
  return;
}


