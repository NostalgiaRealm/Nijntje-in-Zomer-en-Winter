
/* ==== FUN_1008_07b2 @ 1008:07b2 ==== 
 * signature: undefined __stdcall16far FUN_1008_07b2(void)
 * body: 1008:07b2-1008:0857
 */

void __stdcall16far FUN_1008_07b2(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_1068_288e();
  puVar3 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
  (*(code *)*puVar1)(0x1048,(undefined4 *)puVar3,uVar2,0x140);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)puVar3,uVar2,0x28);
  puVar4 = (undefined4 *)FUN_1048_5952(puVar3);
  FUN_1048_11c7(*(undefined4 *)((int)(undefined4 *)puVar4 + 7));
  FUN_1048_1e3e(puVar4,&UNK_1048_079a,0,0);
  puVar1 = (undefined2 *)((int)*DAT_1070_0daa + 8);
  (*(code *)*puVar1)();
  FUN_1068_3953(puVar3);
  TfrmMenu_FormDeactivate();
  return;
}


