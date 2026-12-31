
/* ==== FUN_1048_0e96 @ 1048:0e96 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_0e96(undefined4 param_1, char param_2)
 * body: 1048:0e96-1048:0eeb
 */

undefined4 __stdcall16far FUN_1048_0e96(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  puVar3 = FUN_1048_0a26(DAT_1070_0f74,(byte *)(s_clBtnHighlight_1070_0637 + 0xf));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = (undefined2 *)puVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)puVar3 >> 0x10);
  *(undefined2 *)(iVar1 + 0x10) = 0xfff7;
  *(undefined2 *)(iVar1 + 0x12) = 0xffff;
  *(undefined2 *)(iVar1 + 0x14) = DAT_1070_0f6a;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


