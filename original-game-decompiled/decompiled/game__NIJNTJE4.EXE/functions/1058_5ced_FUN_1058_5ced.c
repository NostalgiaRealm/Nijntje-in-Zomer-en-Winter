
/* ==== FUN_1058_5ced @ 1058:5ced ==== 
 * signature: undefined __stdcall16far FUN_1058_5ced(undefined4 param_1, int param_2)
 * body: 1058:5ced-1058:5d93
 */

void __stdcall16far FUN_1058_5ced(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_a = (undefined2 *)0x0;
  for (local_6 = (undefined2 *)
                 CONCAT22(*(undefined2 *)(iVar2 + 0x28),(undefined2 *)*(undefined2 *)(iVar2 + 0x26))
      ; ((undefined2 *)local_6 != (undefined2 *)0x0 || local_6._2_2_ != 0 &&
        (((undefined2 *)local_6)[2] != param_2));
      local_6 = (undefined2 *)CONCAT22(((undefined2 *)local_6)[1],(undefined2 *)*local_6)) {
    local_a = local_6;
  }
  if ((undefined2 *)local_6 != (undefined2 *)0x0 || local_6._2_2_ != 0) {
    DESTROYCURSOR();
    if ((undefined2 *)local_a == (undefined2 *)0x0 && local_a._2_2_ == 0) {
      uVar1 = ((undefined2 *)local_6)[1];
      *(undefined2 *)(iVar2 + 0x26) = *local_6;
      *(undefined2 *)(iVar2 + 0x28) = uVar1;
    }
    else {
      uVar3 = ((undefined2 *)local_6)[1];
      *local_a = *local_6;
      ((undefined2 *)local_a)[1] = uVar3;
    }
    FUN_1068_25e6();
  }
  return;
}


