
/* ==== TMenuItem_virtual_2c @ 1038:26db ==== 
 * signature: undefined4 __stdcall16far TMenuItem_virtual_2c(undefined4 param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1038:26db-1038:274d
 */

undefined4 __stdcall16far
TMenuItem_virtual_2c(undefined4 param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_2c(param_1,'\0',(undefined4 *)CONCAT22(param_4,param_3));
  pbVar5 = FUN_1068_04fb((byte *)0x106026da);
  *(undefined2 *)(iVar3 + 0x1b) = (byte *)pbVar5;
  *(undefined2 *)(iVar3 + 0x1d) = (int)((ulong)pbVar5 >> 0x10);
  *(undefined1 *)(iVar3 + 0x31) = 1;
  *(undefined1 *)(iVar3 + 0x20) = 1;
  uVar1 = DAT_1070_0b1c;
  *(undefined2 *)(iVar3 + 0x27) = DAT_1070_0b1a;
  *(undefined2 *)(iVar3 + 0x29) = uVar1;
  iVar2 = FUN_1038_250a();
  *(int *)(iVar3 + 0x43) = iVar2;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


