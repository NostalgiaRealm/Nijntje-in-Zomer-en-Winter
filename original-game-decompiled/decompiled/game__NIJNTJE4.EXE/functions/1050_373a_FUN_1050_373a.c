
/* ==== FUN_1050_373a @ 1050:373a ==== 
 * signature: undefined __stdcall16far FUN_1050_373a(undefined4 param_1, undefined4 param_2)
 * body: 1050:373a-1050:37a8
 */

void __stdcall16far FUN_1050_373a(undefined4 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_1068_3c29(0x5c1,0x1050,param_2);
    iVar2 = (int)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((char)iVar1 == '\0') {
      FUN_1050_11ca((int)param_2,param_2._2_2_,(int *)CONCAT22(uVar3,(int *)(iVar2 + 0x92)));
    }
    else {
      FUN_1050_11ca((int)param_2,param_2._2_2_,(int *)CONCAT22(uVar3,(int *)(iVar2 + 0x96)));
      FUN_1050_11ca((int)param_2,param_2._2_2_,(int *)CONCAT22(uVar3,(int *)(iVar2 + 0x9a)));
    }
    *(int *)((int)param_2 + 0x1a) = iVar2;
    *(undefined2 *)((int)param_2 + 0x1c) = uVar3;
  }
  return;
}


