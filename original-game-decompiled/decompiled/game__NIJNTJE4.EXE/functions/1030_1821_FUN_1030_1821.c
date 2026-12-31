
/* ==== FUN_1030_1821 @ 1030:1821 ==== 
 * signature: int __stdcall16far FUN_1030_1821(undefined4 param_1)
 * body: 1030:1821-1030:187d
 */

int __stdcall16far FUN_1030_1821(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = FUN_1030_16ec(*(undefined4 *)(iVar1 + 0x1a));
  if (local_4 == -1) {
    local_4 = FUN_1048_6a95(param_1,(undefined4 *)0x0,0,(undefined4 *)0x0,0);
    FUN_1030_1564(*(undefined4 *)(iVar1 + 0x1a),local_4 + 1);
  }
  FUN_1030_163a(*(undefined4 *)(iVar1 + 0x1a),'\x01',local_4);
  return local_4;
}


