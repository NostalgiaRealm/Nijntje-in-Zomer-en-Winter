
/* ==== TImage_dyn_fffb @ 1038:10eb ==== 
 * signature: undefined2 __stdcall16far TImage_dyn_fffb(undefined4 param_1)
 * body: 1038:10eb-1038:1131
 */

undefined2 __stdcall16far TImage_dyn_fffb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x8e);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  iVar2 = FUN_1068_3c29(0x83f,0x1048,CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4))
                       );
  if ((char)iVar2 != '\0') {
    uVar1 = *(undefined4 *)((int)param_1 + 0x8e);
    local_4 = FUN_1048_5a50(*(undefined4 *)((int)uVar1 + 4));
  }
  return local_4;
}


