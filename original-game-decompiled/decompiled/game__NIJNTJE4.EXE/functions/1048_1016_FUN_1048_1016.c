
/* ==== FUN_1048_1016 @ 1048:1016 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_1016(undefined4 param_1)
 * body: 1048:1016-1048:10ea
 */

undefined2 __stdcall16far FUN_1048_1016(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_24 [34];
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0) {
    FUN_1068_0a77((byte *)CONCAT22(uVar4,(byte *)(iVar3 + 0x10)),(byte *)CONCAT22(unaff_SS,local_24)
                 );
    FUN_1048_1231(param_1);
    uVar2 = CREATEFONTINDIRECT();
    *(undefined2 *)(iVar3 + 6) = uVar2;
  }
  return *(undefined2 *)(iVar3 + 6);
}


