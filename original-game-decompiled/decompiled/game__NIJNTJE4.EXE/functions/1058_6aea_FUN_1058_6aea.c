
/* ==== FUN_1058_6aea @ 1058:6aea ==== 
 * signature: undefined __stdcall16far FUN_1058_6aea(undefined4 param_1)
 * body: 1058:6aea-1058:6b39
 */

void __stdcall16far FUN_1058_6aea(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) != 0) {
    uVar4 = *(undefined2 *)(iVar2 + 0x1a);
    iVar1 = GETLASTACTIVEPOPUP();
    if ((iVar1 != 0) && (iVar1 != *(int *)(iVar2 + 0x1a))) {
      iVar2 = ISWINDOWVISIBLE(0x13a0,iVar1,uVar4);
      if (iVar2 != 0) {
        iVar2 = ISWINDOWENABLED(0x13a0,iVar1);
        if (iVar2 != 0) {
          BRINGWINDOWTOTOP(0x13a0,iVar1);
        }
      }
    }
  }
  return;
}


