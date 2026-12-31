
/* ==== FUN_1068_0412 @ 1068:0412 ==== 
 * signature: undefined __cdecl16far FUN_1068_0412(void)
 * body: 1068:0412-1068:041c
 */

/* WARNING: Instruction at (ram,0x10680482) overlaps instruction at (ram,0x10680480)
    */

void __cdecl16far FUN_1068_0412(void)

{
  undefined2 uVar1;
  long lVar2;
  byte bVar3;
  uint in_AX;
  uint uVar4;
  int unaff_BP;
  int iVar5;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  byte *in_stack_00000002;
  
  uVar4 = in_AX | *(uint *)(unaff_DI + 0x53);
  lVar2 = (long)*(int *)(unaff_BP + 0x67) * 0x656c;
  iVar5 = (int)lVar2;
  if (uVar4 != 0) {
    if (iVar5 == lVar2) {
      puVar6 = (undefined4 *)FUN_1068_13a3(0x106802ae,'\x01',in_stack_00000002);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
      return;
    }
    do {
      bVar3 = (byte)uVar4 | 0xc4;
      uVar4 = (uint)bVar3;
    } while ((char)bVar3 < '\x01');
  }
  uVar1 = *(undefined2 *)(unaff_DI + 10);
  *(undefined2 *)(iVar5 + -8) = *(undefined2 *)(unaff_DI + 8);
  *(undefined2 *)(iVar5 + -6) = uVar1;
  FUN_1068_25e6();
  (*(code *)*(undefined2 *)(iVar5 + -8))();
  return;
}


