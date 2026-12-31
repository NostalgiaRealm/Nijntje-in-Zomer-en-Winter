
/* ==== FUN_1048_372c @ 1048:372c ==== 
 * signature: undefined2 * __stdcall16near FUN_1048_372c(int * param_1, int param_2, int param_3, int param_4)
 * body: 1048:372c-1048:3813;1048:382f-1048:3838
 */

undefined2 * FUN_1048_372c(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 local_10;
  uint local_c;
  int local_a;
  uint local_8;
  undefined2 *local_6;
  int iStack_4;
  
  if (param_4 == 0) {
    FUN_1048_23e9();
  }
  FUN_1048_361e(param_2,(uint *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_8));
  uVar1 = local_8 + 0xe;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  *param_1 = uVar1 + local_c;
  piVar4[1] = ((int)uVar1 >> 0xf) + local_a + (uint)CARRY2(uVar1,local_c);
  puVar6 = (undefined2 *)FUN_1048_2435(*param_1,piVar4[1]);
  iStack_4 = (int)((ulong)puVar6 >> 0x10);
  local_6 = (undefined2 *)puVar6;
  DAT_1070_0c24 = &stack0xffdc;
  FUN_1068_38cc(0,*param_1,(undefined1 *)puVar6);
  local_10 = (undefined2 *)CONCAT22(iStack_4,local_6);
  *local_10 = 0x4d42;
  iVar3 = piVar4[1];
  local_6[1] = *param_1;
  local_6[2] = iVar3;
  local_6[5] = local_8 + 0xe;
  local_6[6] = (int)(local_8 + 0xe) >> 0xf;
  puVar2 = local_6 + 7;
  iVar3 = iStack_4 + (uint)((undefined2 *)0xfff1 < local_6);
  uVar7 = CONCAT22(((int)local_8 >> 0xf) + iVar3 + (uint)CARRY2(local_8,(uint)puVar2),
                   local_8 + (int)puVar2);
  FUN_1048_3670(uVar7,(undefined2 *)CONCAT22(iVar3,puVar2),param_3,param_4);
  DAT_1070_0c24 = (undefined1 *)(int)uVar7;
  return (undefined2 *)CONCAT22(iStack_4,local_6);
}


