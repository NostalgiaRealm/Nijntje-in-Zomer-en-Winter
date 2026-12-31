
/* ==== FUN_1048_6d48 @ 1048:6d48 ==== 
 * signature: undefined __stdcall16far FUN_1048_6d48(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 1048:6d48-1048:6eda
 */

void __stdcall16far
FUN_1048_6d48(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  char local_1c;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a [3];
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar7 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0x16),param_2);
  local_a[0] = (int)uVar7;
  local_12 = param_4;
  local_10 = param_3;
  local_e = param_4 + *(int *)(iVar3 + 4);
  local_c = param_3 + *(int *)(iVar3 + 6);
  local_a[1] = 0;
  local_a[2] = local_a[0] + *(int *)(iVar3 + 4);
  local_4 = *(undefined2 *)(iVar3 + 6);
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  puVar4 = (undefined4 *)param_5;
  local_1c = (char)((ulong)uVar7 >> 0x10);
  if (local_1c == '\0') {
    uVar1 = *(undefined2 *)((int)puVar4 + 0x17);
    uVar2 = *(undefined2 *)((int)puVar4 + 0x19);
    piVar9 = &local_12;
    uVar10 = unaff_SS;
    puVar8 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar3 + 0xe));
    FUN_1048_1ae2(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar8,(int *)CONCAT22(uVar10,piVar9));
    *(undefined2 *)((int)puVar4 + 0x17) = uVar1;
    *(undefined2 *)((int)puVar4 + 0x19) = uVar2;
  }
  else {
    uVar1 = *(undefined2 *)((int)puVar4 + 0x17);
    uVar2 = *(undefined2 *)((int)puVar4 + 0x19);
    *(undefined2 *)((int)puVar4 + 0x17) = 0xc6;
    *(undefined2 *)((int)puVar4 + 0x19) = 0x88;
    FUN_1048_2058(param_5);
    uVar7 = SETTEXTCOLOR(0x1048,0,0);
    FUN_1048_2058(param_5);
    SETBKCOLOR(0x1048,0xffff,0xff);
    piVar9 = &local_12;
    uVar10 = unaff_SS;
    puVar8 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar3 + 0x12));
    FUN_1048_1ae2(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar8,(int *)CONCAT22(uVar10,piVar9));
    *(undefined2 *)((int)puVar4 + 0x17) = 0x46;
    *(undefined2 *)((int)puVar4 + 0x19) = 0x66;
    piVar9 = &local_12;
    uVar10 = unaff_SS;
    puVar8 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar3 + 0xe));
    FUN_1048_1ae2(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar8,(int *)CONCAT22(uVar10,piVar9));
    *(undefined2 *)((int)puVar4 + 0x17) = uVar1;
    *(undefined2 *)((int)puVar4 + 0x19) = uVar2;
    FUN_1048_2058(param_5);
    SETTEXTCOLOR(0x1048,uVar7);
    FUN_1048_2058(param_5);
    SETBKCOLOR();
  }
  return;
}


