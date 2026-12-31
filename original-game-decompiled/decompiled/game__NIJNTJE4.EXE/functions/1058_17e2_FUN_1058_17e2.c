
/* ==== FUN_1058_17e2 @ 1058:17e2 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_17e2(undefined4 param_1, char param_2, undefined1 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1058:17e2-1058:1839
 */

undefined4 __stdcall16far
FUN_1058_17e2(undefined4 param_1,char param_2,undefined1 param_3,undefined2 param_4,
             undefined2 param_5)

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
  *(undefined2 *)(iVar1 + 4) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_5;
  *(undefined1 *)(iVar1 + 0x10) = param_3;
  *(undefined2 *)(iVar1 + 8) = 8;
  *(undefined1 *)(iVar1 + 0x13) = 1;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


