
/* ==== FUN_1018_066d @ 1018:066d ==== 
 * signature: undefined4 __stdcall16far FUN_1018_066d(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1018:066d-1018:06ce
 */

undefined4 __stdcall16far
FUN_1018_066d(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_3924(iVar1,uVar2,'\0');
  *(undefined2 *)(iVar1 + 10) = param_7;
  *(undefined2 *)(iVar1 + 0xc) = param_8;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  *(undefined2 *)(iVar1 + 0x10) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_5;
  *(undefined2 *)(iVar1 + 8) = param_6;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


