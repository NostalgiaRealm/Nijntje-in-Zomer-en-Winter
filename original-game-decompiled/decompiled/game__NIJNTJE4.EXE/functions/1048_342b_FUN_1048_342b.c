
/* ==== FUN_1048_342b @ 1048:342b ==== 
 * signature: undefined __stdcall16near FUN_1048_342b(undefined2 * param_1, int * param_2, int * param_3, uint param_4, int param_5, int * param_6, undefined4 * param_7)
 * body: 1048:342b-1048:34eb;1048:3506-1048:3509
 */

void FUN_1048_342b(undefined2 *param_1,int *param_2,int *param_3,uint param_4,int param_5,
                  int *param_6,undefined4 *param_7)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uStack_34;
  uint local_18;
  int local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  uint local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)();
  if ((local_16 == -0x653a) && (local_18 == 0xcdd7)) {
    uVar1 = FUN_1048_33d0((uint *)CONCAT22(unaff_SS,&local_18));
    if (uVar1 == local_4) goto LAB_1048_3461;
  }
  FUN_1048_23ff();
LAB_1048_3461:
  uStack_34 = 0x3476;
  uVar2 = GLOBALALLOC();
  uStack_34 = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_34;
  uVar4 = GLOBALLOCK(0x13a0,uVar2);
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)
            (0x13a0,param_7,param_4 - 0x16,param_5 - (uint)(param_4 < 0x16),uVar4);
  iVar3 = SETMETAFILEBITSBETTER(0x13a0);
  *param_6 = iVar3;
  if (*param_6 == 0) {
    FUN_1048_23ff();
  }
  *param_3 = local_e - local_12;
  *param_2 = local_c - local_10;
  *param_1 = local_a;
  DAT_1070_0c24 = (undefined2 *)uVar2;
  return;
}


