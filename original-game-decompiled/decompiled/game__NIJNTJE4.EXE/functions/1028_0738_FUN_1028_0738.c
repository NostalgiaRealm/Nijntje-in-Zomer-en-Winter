
/* ==== FUN_1028_0738 @ 1028:0738 ==== 
 * signature: undefined __stdcall16far FUN_1028_0738(undefined4 param_1)
 * body: 1028:0738-1028:08f4
 */

void __stdcall16far FUN_1028_0738(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  char cVar9;
  char cVar10;
  
  FUN_1068_288e();
  uVar8 = FUN_1060_063d(0,0);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(undefined2 *)(iVar5 + 0x181) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x183) = (int)((ulong)uVar8 >> 0x10);
  uVar3 = 0;
  while( true ) {
    iVar6 = uVar3 << 8;
    while( true ) {
      uVar8 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
      cVar9 = (char)iVar6;
      cVar10 = (char)((uint)iVar6 >> 8);
      iVar6 = iVar5 + cVar10 * 0x10 + cVar9 * 4;
      *(undefined2 *)(iVar6 + 0xe0) = (int)uVar8;
      *(undefined2 *)(iVar6 + 0xe2) = (int)((ulong)uVar8 >> 0x10);
      uVar4 = DAT_1070_0c58;
      uVar8 = FUN_1068_0cce();
      iVar6 = LOADBITMAP((undefined2 *)&DAT_1070_1068,uVar8);
      FUN_1048_6047(*(undefined4 *)(iVar5 + cVar10 * 0x10 + cVar9 * 4 + 0xe0),iVar6);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + cVar10 * 0x10 + cVar9 * 4 + 0xe0);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
      iVar6 = (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar4);
      if (*(int *)(iVar5 + 0x181) < iVar6) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + cVar10 * 0x10 + cVar9 * 4 + 0xe0);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
        uVar4 = (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
        *(undefined2 *)(iVar5 + 0x181) = uVar4;
      }
      puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + cVar10 * 0x10 + cVar9 * 4 + 0xe0);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      iVar6 = (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      if (*(int *)(iVar5 + 0x183) < iVar6) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + cVar10 * 0x10 + cVar9 * 4 + 0xe0);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
        uVar4 = (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
        *(undefined2 *)(iVar5 + 0x183) = uVar4;
      }
      if (cVar9 == '\x02') break;
      iVar6 = CONCAT11(cVar10,cVar9 + '\x01');
    }
    if (cVar10 == '\b') break;
    uVar3 = (uint)(byte)(cVar10 + 1);
  }
  *(int *)(iVar5 + 0x181) = *(int *)(iVar5 + 0x181) + 8;
  *(int *)(iVar5 + 0x183) = *(int *)(iVar5 + 0x183) + 4;
  return;
}


