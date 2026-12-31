
/* ==== FUN_1048_6047 @ 1048:6047 ==== 
 * signature: undefined __stdcall16far FUN_1048_6047(undefined4 param_1, int param_2)
 * body: 1048:6047-1048:60fc;1048:610f-1048:6122
 */

void __stdcall16far FUN_1048_6047(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_12;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  char local_8;
  char local_7;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 10) != param_2) {
    FUN_1048_5ae8(param_1);
    if (param_2 == 0) {
      FUN_1068_38cc(0,0xe,(undefined1 *)CONCAT22(unaff_SS,local_10));
    }
    else {
      GETOBJECT(0x1048);
    }
    if (*(int *)(iVar3 + 4) == 1) {
      local_12 = *(undefined2 *)(iVar3 + 0xc);
      *(undefined2 *)(iVar3 + 0xc) = 0;
    }
    else {
      local_12 = FUN_1048_5565(*(int *)(iVar3 + 0xc));
    }
    if ((local_8 == '\x01') && (local_7 == '\x01')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    uVar4 = DAT_1070_0c24;
    DAT_1070_0c24 = &stack0xffe2;
    FUN_1048_5da3(param_1,0,0,uVar2,local_c,local_e,local_12,param_2);
    DAT_1070_0c24 = (undefined1 *)uVar4;
    FUN_1048_3ee8(param_1);
  }
  return;
}


