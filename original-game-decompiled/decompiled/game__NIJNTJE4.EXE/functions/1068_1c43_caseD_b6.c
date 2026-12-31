
/* ==== switchD_1068:1a22::caseD_b6 @ 1068:1c43 ==== 
 * signature: int __stdcall16far caseD_b6(int param_1, uint param_2, byte param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7, uint param_8, undefined1 * param_9)
 * body: 1068:1c43-1068:1cea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far
switchD_1068:1a22::caseD_b6
          (int param_1,uint param_2,byte param_3,undefined2 param_4,undefined2 param_5,
          undefined2 param_6,int param_7,uint param_8,undefined1 *param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_1e [11];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 *local_4;
  
  local_4 = (undefined2 *)&DAT_1070_1070;
  local_6 = _DAT_1070_10b4;
  local_8 = _DAT_1070_10b6;
  if ((int)param_2 < 2) {
    param_2 = 2;
  }
  if (0x12 < (int)param_2) {
    param_2 = 0x12;
  }
  iVar3 = 9999;
  if (1 < param_3) {
    iVar3 = param_1;
  }
  FUN_1068_216d(iVar3,param_2,CONCAT24(param_6,CONCAT22(param_5,param_4)),param_7,param_8,
                (uint *)CONCAT22(unaff_SS,local_1e));
  puVar6 = (undefined1 *)param_9;
  puVar7 = puVar6;
  if (local_1e[0] + 0x8001 < 2) {
    puVar5 = (undefined1 *)(local_1e[0] + 0x9c3e + (local_1e[0] + 0x8001) * 2);
    for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    uVar4 = (uint)param_3;
    if ((param_3 != 1) && ((4 < param_3 || ((int)param_2 < (int)local_1e[0])))) {
      uVar4 = 0;
    }
    (*(code *)*(undefined2 *)(uVar4 * 2 + 0x1ceb))();
  }
  return (int)puVar7 - (int)puVar6;
}


