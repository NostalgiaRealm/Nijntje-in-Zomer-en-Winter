
/* ==== TGraphic_virtual_08 @ 1048:3e81 ==== 
 * signature: undefined __stdcall16far TGraphic_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1048:3e81-1048:3ee7
 */

void __stdcall16far TGraphic_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1068_3c29(0x6c6,0x1048,param_2);
  if ((char)iVar2 != '\0') {
    uVar4 = CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 6),
                     *(undefined2 *)((undefined4 *)param_2 + 1));
    uVar3 = FUN_1068_3ab1((undefined2 *)param_1);
    iVar2 = FUN_1068_3c29((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4);
    if ((char)iVar2 != '\0') {
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,
                         *(undefined2 *)((undefined4 *)param_2 + 1),
                         *(undefined2 *)((int)(undefined4 *)param_2 + 6));
      return;
    }
  }
  TPersistent_virtual_08(param_1,param_2);
  return;
}


