
/* ==== FUN_1048_0b21 @ 1048:0b21 ==== 
 * signature: undefined __stdcall16far FUN_1048_0b21(undefined4 param_1, undefined2 * param_2)
 * body: 1048:0b21-1048:0be1
 */

void __stdcall16far FUN_1048_0b21(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  if ((param_2 != (undefined2 *)0x0) &&
     (((undefined2 *)param_2)[2] = ((undefined2 *)param_2)[2] + -1, ((undefined2 *)param_2)[2] == 0)
     ) {
    if (((undefined2 *)param_2)[3] != 0) {
      DELETEOBJECT();
    }
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if ((param_2._2_2_ == *(int *)(iVar2 + 6)) &&
       ((undefined2 *)param_2 == (undefined2 *)*(int *)(iVar2 + 4))) {
      uVar1 = ((undefined2 *)param_2)[1];
      *(undefined2 *)(iVar2 + 4) = *param_2;
      *(undefined2 *)(iVar2 + 6) = uVar1;
    }
    else {
      local_6 = (undefined2 *)
                CONCAT22(*(undefined2 *)(iVar2 + 6),(undefined2 *)*(undefined2 *)(iVar2 + 4));
      while( true ) {
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        puVar3 = (undefined2 *)local_6;
        if (param_2 == (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*local_6)) break;
        local_6 = (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*local_6);
      }
      uVar1 = ((undefined2 *)param_2)[1];
      *local_6 = *param_2;
      puVar3[1] = uVar1;
    }
    FUN_1068_25e6();
  }
  return;
}


