
/* ==== TStrings_virtual_4c @ 1060:17f9 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_4c(byte * param_1, int param_2, int param_3)
 * body: 1060:17f9-1060:1868
 */

void __stdcall16far TStrings_virtual_4c(byte *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_206 [256];
  byte local_106 [256];
  undefined4 local_6;
  
  if (param_3 != param_2) {
    puVar4 = local_206;
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0xc);
    pbVar2 = param_1;
    iVar3 = param_3;
    (*(code *)*puVar1)();
    FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar2);
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x14);
    local_6 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,param_3,iVar3,puVar4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 0x34);
    (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,param_3);
    FUN_1060_1611((undefined4 *)param_1);
  }
  return;
}


