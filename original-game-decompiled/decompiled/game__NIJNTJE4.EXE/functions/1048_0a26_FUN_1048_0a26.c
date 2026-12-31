
/* ==== FUN_1048_0a26 @ 1048:0a26 ==== 
 * signature: undefined2 * __stdcall16far FUN_1048_0a26(undefined4 param_1, byte * param_2)
 * body: 1048:0a26-1048:0b20
 */

undefined2 * __stdcall16far FUN_1048_0a26(undefined4 param_1,byte *param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar3 = FUN_1048_09c2(*(int *)(iVar6 + 8),param_2);
  for (local_6 = (undefined2 *)
                 CONCAT22(*(undefined2 *)(iVar6 + 6),(undefined2 *)*(undefined2 *)(iVar6 + 4));
      (undefined2 *)local_6 != (undefined2 *)0x0 || local_6._2_2_ != 0;
      local_6 = (undefined2 *)CONCAT22(((undefined2 *)local_6)[1],(undefined2 *)*local_6)) {
    if (((undefined2 *)local_6)[4] == iVar3) {
      cVar2 = FUN_1048_09da(*(int *)(iVar6 + 8),(char *)param_2,
                            (char *)CONCAT22(local_6._2_2_,(undefined2 *)local_6 + 5));
      if (cVar2 != '\0') break;
    }
  }
  if ((undefined2 *)local_6 == (undefined2 *)0x0 && local_6._2_2_ == 0) {
    local_6 = (undefined2 *)FUN_1068_25cc();
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    puVar4 = (undefined2 *)local_6;
    uVar1 = *(undefined2 *)(iVar6 + 6);
    *local_6 = *(undefined2 *)(iVar6 + 4);
    puVar4[1] = uVar1;
    puVar4[2] = 0;
    puVar4[3] = *(undefined2 *)param_2;
    puVar4[4] = iVar3;
    FUN_1068_38a8(*(int *)(iVar6 + 8),(undefined1 *)CONCAT22(uVar5,puVar4 + 5),param_2);
    *(undefined2 *)(iVar6 + 4) = puVar4;
    *(undefined2 *)(iVar6 + 6) = uVar5;
  }
  ((undefined2 *)local_6)[2] = ((undefined2 *)local_6)[2] + 1;
  return local_6;
}


