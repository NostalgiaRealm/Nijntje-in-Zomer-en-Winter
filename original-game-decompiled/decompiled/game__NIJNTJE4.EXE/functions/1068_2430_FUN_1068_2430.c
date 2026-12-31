
/* ==== FUN_1068_2430 @ 1068:2430 ==== 
 * signature: undefined4 __cdecl16near FUN_1068_2430(void)
 * body: 1068:2430-1068:244b
 */

undefined4 __cdecl16near FUN_1068_2430(void)

{
  byte bVar1;
  undefined2 in_AX;
  byte bVar5;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint in_DX;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  bVar1 = (byte)(in_DX / 100);
  bVar5 = (byte)(in_DX % 100);
  iVar2 = CONCAT11(bVar1 / 10,bVar1 % 10) + 0x3030;
  iVar3 = CONCAT11(bVar5 / 10,bVar5 % 10) + 0x3030;
  uVar4 = CONCAT11((char)iVar3,(char)((uint)iVar3 >> 8));
  *unaff_DI = uVar4;
  unaff_DI[1] = CONCAT11((char)iVar2,(char)((uint)iVar2 >> 8));
  return CONCAT22(uVar4,in_AX);
}


