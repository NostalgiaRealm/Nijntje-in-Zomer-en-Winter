
/* ==== FUN_1048_5da3 @ 1048:5da3 ==== 
 * signature: undefined __stdcall16far FUN_1048_5da3(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined1 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1048:5da3-1048:5e16;1048:5e2b-1048:5e58
 */

void __stdcall16far
FUN_1048_5da3(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_1068_3924(0x80e,0x1048,'\x01');
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  *(undefined2 *)(iVar1 + 10) = param_8;
  *(undefined2 *)(iVar1 + 0xc) = param_7;
  *(undefined2 *)(iVar1 + 0xe) = param_6;
  *(undefined2 *)(iVar1 + 0x10) = param_5;
  *(undefined1 *)(iVar1 + 0x12) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined2 *)(iVar1 + 8) = param_3;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1048_526a((undefined4 *)*(undefined4 *)(iVar3 + 0xe));
  *(int *)(iVar3 + 0xe) = iVar1;
  *(undefined2 *)(iVar3 + 0x10) = uVar2;
  FUN_1048_525c(*(undefined4 *)(iVar3 + 0xe));
  return;
}


