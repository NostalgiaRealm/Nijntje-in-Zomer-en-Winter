
/* ==== FUN_1068_3041 @ 1068:3041 ==== 
 * signature: undefined __stdcall16near FUN_1068_3041(undefined2 param_1, undefined4 * param_2)
 * body: 1068:3041-1068:30db
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_1068_3041(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar8;
  undefined2 in_stack_00000000;
  
  FUN_1068_314e(in_stack_00000000,param_1,param_2);
  puVar4 = DAT_1070_0c24;
  do {
    while( true ) {
      if (puVar4 == (undefined2 *)0x0) {
        if (DAT_1070_0c28 != (code *)0x0 || DAT_1070_0c2a != 0) {
          FUN_1068_3247();
          (*DAT_1070_0c28)();
        }
        FUN_1068_24d9();
        return;
      }
      piVar2 = *(int **)(puVar4 + 2);
      uVar7 = (undefined2)((ulong)piVar2 >> 0x10);
      iVar3 = *piVar2;
      if (iVar3 != 0) break;
      DAT_1070_0c24 = (undefined2 *)*puVar4;
      FUN_1068_31bc();
      piVar2 = (int *)piVar2 + 1;
      (*(code *)*piVar2)();
      puVar4 = DAT_1070_0c24;
    }
    piVar6 = (int *)piVar2 + 1;
    do {
      if (*piVar6 == 0 && piVar6[1] == 0) {
LAB_1068_30b3:
        DAT_1070_0c24 = puVar4;
        puVar4[2] = 0x30f2;
        puVar4[3] = unaff_CS;
        puVar4[-1] = param_2._2_2_;
        puVar4[-2] = (undefined4 *)param_2;
        puVar4[-3] = param_1;
        puVar4[-4] = in_stack_00000000;
        puVar4[-5] = DAT_1070_0c26;
        DAT_1070_0c26 = puVar4 + -5;
        puVar4[-6] = 0x30d8;
        FUN_1068_31e7();
                    /* WARNING: Could not recover jumptable at 0x106830d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(ulong)(uint)piVar6[2])();
        return;
      }
      iVar8 = (int)((ulong)*param_2 >> 0x10);
      iVar5 = (int)*param_2;
      do {
        if ((iVar5 == *piVar6) && (iVar8 == piVar6[1])) goto LAB_1068_30b3;
        puVar1 = (undefined4 *)(iVar5 + -0x14);
        iVar8 = (int)((ulong)*puVar1 >> 0x10);
        iVar5 = (int)*puVar1;
      } while (iVar8 != 0 || iVar5 != 0);
      piVar6 = piVar6 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar4 = (undefined2 *)*puVar4;
  } while( true );
}


