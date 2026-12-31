
/* ==== FUN_1048_13de @ 1048:13de ==== 
 * signature: undefined2 __stdcall16far FUN_1048_13de(undefined4 param_1)
 * body: 1048:13de-1048:1444
 */

undefined2 __stdcall16far FUN_1048_13de(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0) {
    local_e = *(undefined2 *)(*(char *)(iVar3 + 0x12) * 2 + 0x676);
    local_c = *(undefined2 *)(iVar3 + 0x10);
    local_8 = FUN_1048_0ca5(*(undefined2 *)(iVar3 + 0xc),*(int *)(iVar3 + 0xe));
    uVar2 = CREATEPENINDIRECT(0x1048,&local_e);
    *(undefined2 *)(iVar3 + 6) = uVar2;
  }
  return *(undefined2 *)(iVar3 + 6);
}


