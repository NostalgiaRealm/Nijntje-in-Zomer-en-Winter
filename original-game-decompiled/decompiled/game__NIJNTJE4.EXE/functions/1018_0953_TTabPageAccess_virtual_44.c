
/* ==== TTabPageAccess_virtual_44 @ 1018:0953 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_44(undefined4 param_1, byte * param_2, int param_3)
 * body: 1018:0953-1018:0a61
 */

void __stdcall16far TTabPageAccess_virtual_44(undefined4 param_1,byte *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar5 = TTabPage_virtual_2c((undefined4 *)&UNK_1018_006b,'\x01',*(undefined2 *)(iVar3 + 0xe),
                               *(undefined2 *)(iVar3 + 0x10));
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar5 + 0x3c);
  (*(code *)*puVar1)(0x1018,(undefined4 *)puVar5,uVar2,*(undefined2 *)(iVar3 + 0xe),
                     *(undefined2 *)(iVar3 + 0x10));
  FUN_1050_1d8c(puVar5,param_2);
  FUN_1060_0e76((undefined4 *)*(undefined4 *)(iVar3 + 10),(undefined4 *)puVar5,uVar2,param_3);
  puVar5 = FUN_1018_0b27((undefined4 *)&UNK_1018_05c5,'\x01',param_3 == 0,
                         *(undefined2 *)(iVar3 + 0xe),*(undefined2 *)(iVar3 + 0x10));
  puVar1 = (undefined2 *)((int)*puVar5 + 0x3c);
  (*(code *)*puVar1)(0x1018,(char)puVar5,(char)((ulong)puVar5 >> 0x10),*(undefined2 *)(iVar3 + 0xe),
                     *(undefined2 *)(iVar3 + 0x10));
  FUN_1050_1d8c(puVar5,param_2);
  FUN_1060_0e76((undefined4 *)*(undefined4 *)(iVar3 + 6),(undefined4 *)puVar5,
                (int)((ulong)puVar5 >> 0x10),param_3);
  FUN_1018_246f((undefined4 *)*(undefined4 *)(iVar3 + 0xe),param_3);
  FUN_1050_36ac(*(undefined4 *)(iVar3 + 0xe));
  puVar5 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
  puVar1 = (undefined2 *)((int)*puVar5 + 0x44);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  return;
}


