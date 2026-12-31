
/* ==== TMenuItem_virtual_18 @ 1038:2ccd ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_18(undefined4 * param_1, undefined4 * param_2)
 * body: 1038:2ccd-1038:2d50
 */

void __stdcall16far TMenuItem_virtual_18(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined4 *)param_2;
  iVar1 = FUN_1068_3c29(0x1d5b,0x1038,
                        CONCAT22(*(undefined2 *)(puVar2 + 7),*(undefined2 *)((int)puVar2 + 0x1a)));
  if ((char)iVar1 == '\0') {
    iVar1 = FUN_1068_3c29(0x1b95,0x1038,
                          CONCAT22(*(undefined2 *)(puVar2 + 7),*(undefined2 *)((int)puVar2 + 0x1a)))
    ;
    if ((char)iVar1 != '\0') {
      FUN_1038_319c(*(undefined4 *)((int)puVar2 + 0x1a),(undefined4 *)param_1,param_1._2_2_);
    }
  }
  else {
    FUN_1038_319c(*(undefined4 *)((int)*(undefined4 *)((int)puVar2 + 0x1a) + 0x1a),
                  (undefined4 *)param_1,param_1._2_2_);
  }
  TComponent_virtual_18((undefined4 *)param_1,param_1._2_2_,param_2);
  return;
}


