
/* ==== FUN_1018_26cb @ 1018:26cb ==== 
 * signature: undefined __stdcall16far FUN_1018_26cb(undefined4 param_1, byte * param_2)
 * body: 1018:26cb-1018:2724
 */

void __stdcall16far FUN_1018_26cb(undefined4 param_1,byte *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  byte *pbVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xea) + 0x10);
  iVar2 = (*(code *)*puVar1)();
  if ((iVar2 < 1) || (*(int *)(iVar3 + 0xee) < 0)) {
    *param_2 = 0;
  }
  else {
    pbVar5 = (byte *)*(undefined4 *)(iVar3 + 0xea);
    puVar1 = (undefined2 *)((int)*(undefined4 *)pbVar5 + 0xc);
    (*(code *)*puVar1)();
    FUN_1068_341e(0xff,param_2,pbVar5);
  }
  return;
}


