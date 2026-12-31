
/* ==== FUN_1030_1921 @ 1030:1921 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_1921(undefined4 param_1, char param_2)
 * body: 1030:1921-1030:1970
 */

undefined4 __stdcall16far FUN_1030_1921(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_3924(iVar1,uVar2,'\0');
  uVar3 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  *(undefined2 *)(iVar1 + 4) = (int)uVar3;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


