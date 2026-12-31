
/* ==== TMenu_virtual_2c @ 1038:32a3 ==== 
 * signature: undefined4 * __stdcall16far TMenu_virtual_2c(undefined4 * param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1038:32a3-1038:3322
 */

undefined4 * __stdcall16far
TMenu_virtual_2c(undefined4 *param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar6 = TMenuItem_virtual_2c(&UNK_1038_1b95,'\x01',(undefined4 *)param_1,param_1._2_2_);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = (int)uVar6;
  *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)uVar6 >> 0x10);
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined2 *)(iVar2 + 0x32);
  uVar5 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) >> 0x10);
  iVar3 = (int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1a);
  *(undefined2 *)(iVar3 + 0x33) = *(undefined2 *)(iVar2 + 0x30);
  *(undefined2 *)(iVar3 + 0x35) = uVar1;
  *(undefined2 *)(iVar3 + 0x37) = (undefined4 *)param_1;
  *(undefined2 *)(iVar3 + 0x39) = param_1._2_2_;
  TComponent_virtual_2c(param_1,'\0',(undefined4 *)CONCAT22(param_4,param_3));
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


