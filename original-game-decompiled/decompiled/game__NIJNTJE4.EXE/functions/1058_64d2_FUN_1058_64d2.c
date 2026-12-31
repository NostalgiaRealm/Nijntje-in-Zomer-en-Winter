
/* ==== FUN_1058_64d2 @ 1058:64d2 ==== 
 * signature: undefined __stdcall16near FUN_1058_64d2(int param_1)
 * body: 1058:64d2-1058:6513
 */

void FUN_1058_64d2(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 10);
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  uVar4 = DEFWINDOWPROC(unaff_CS,puVar2[2],puVar2[3],puVar2[1],*puVar1);
  puVar2[4] = (int)uVar4;
  puVar2[5] = (int)((ulong)uVar4 >> 0x10);
  return;
}


