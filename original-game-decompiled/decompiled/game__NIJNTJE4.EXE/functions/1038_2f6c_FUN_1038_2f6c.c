
/* ==== FUN_1038_2f6c @ 1038:2f6c ==== 
 * signature: undefined __stdcall16far FUN_1038_2f6c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1038:2f6c-1038:30ab
 */

void __stdcall16far FUN_1038_2f6c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(int *)(iVar1 + 0x45) != 0 || *(int *)(iVar1 + 0x47) != 0) {
    puVar7 = local_102;
    uVar8 = (undefined1)unaff_SS;
    uVar9 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1068_07eb(0xf030,(undefined1 *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
    puVar5 = (undefined4 *)
             FUN_1068_13a3(&UNK_1038_1b23,'\x01',(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar5);
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x2b) == 0 && *(int *)(iVar2 + 0x2d) == 0) {
    uVar6 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
    *(undefined2 *)(iVar2 + 0x2b) = (int)uVar6;
    *(undefined2 *)(iVar2 + 0x2d) = (int)((ulong)uVar6 >> 0x10);
  }
  if ((-1 < param_3 + -1) && (param_3 + -1 < *(int *)((int)*(undefined4 *)(iVar2 + 0x2b) + 8))) {
    uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar2 + 0x2b),param_3 + -1);
    if (*(byte *)(iVar1 + 0x32) < *(byte *)((int)uVar6 + 0x32)) {
      uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar2 + 0x2b),param_3 + -1);
      FUN_1038_2e1b(param_2,*(byte *)((int)uVar6 + 0x32));
    }
  }
  FUN_1038_2ae3(param_1,*(byte *)(iVar1 + 0x32),param_3);
  FUN_1060_0e76((undefined4 *)*(undefined4 *)(iVar2 + 0x2b),iVar1,uVar3,param_3);
  *(int *)(iVar1 + 0x45) = iVar2;
  *(undefined2 *)(iVar1 + 0x47) = uVar4;
  *(undefined2 *)(iVar1 + 0x33) = 0x3239;
  *(undefined2 *)(iVar1 + 0x35) = 0x1038;
  *(int *)(iVar1 + 0x37) = iVar2;
  *(undefined2 *)(iVar1 + 0x39) = uVar4;
  if (*(int *)(iVar2 + 0x21) != 0) {
    FUN_1038_2a98(param_1);
  }
  FUN_1068_3a3e();
  return;
}


