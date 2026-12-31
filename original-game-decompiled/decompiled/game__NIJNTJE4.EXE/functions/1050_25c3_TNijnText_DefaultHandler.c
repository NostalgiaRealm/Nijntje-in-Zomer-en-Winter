
/* ==== TNijnText_DefaultHandler @ 1050:25c3 ==== 
 * signature: undefined __stdcall16far TNijnText_DefaultHandler(undefined4 param_1, int * param_2)
 * body: 1050:25c3-1050:26b1
 */

void __stdcall16far TNijnText_DefaultHandler(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *local_6;
  undefined2 *local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  iVar2 = *param_2;
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0xd) {
    if (*(int *)(iVar3 + 0x30) == 0 && *(int *)(iVar3 + 0x32) == 0) {
      local_6 = (char *)0x8fc;
      local_4 = (undefined2 *)&DAT_1070_1070;
    }
    else {
      local_6 = (char *)*(undefined2 *)(iVar3 + 0x30);
      local_4 = (undefined2 *)*(undefined2 *)(iVar3 + 0x32);
    }
    pcVar6 = FUN_1068_0a4f(piVar1[1] + -1,(char *)CONCAT22(local_4,local_6),
                           (char *)CONCAT22(piVar1[3],(char *)piVar1[2]));
    iVar2 = FUN_1068_09b7(pcVar6);
    piVar1[4] = iVar2;
    piVar1[5] = 0;
  }
  else if (iVar2 == 0xe) {
    if (*(int *)(iVar3 + 0x30) == 0 && *(int *)(iVar3 + 0x32) == 0) {
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      iVar2 = FUN_1068_09b7((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x32),
                                             (char *)*(undefined2 *)(iVar3 + 0x30)));
      piVar1[4] = iVar2;
      piVar1[5] = 0;
    }
  }
  else if (iVar2 == 0xc) {
    puVar7 = FUN_1068_0c01((char *)piVar1[2],piVar1[3]);
    FUN_1068_0c4e(CONCAT22(*(undefined2 *)(iVar3 + 0x32),*(undefined2 *)(iVar3 + 0x30)));
    local_4 = (undefined2 *)((ulong)puVar7 >> 0x10);
    local_6 = (char *)puVar7;
    *(undefined2 *)(iVar3 + 0x30) = local_6;
    *(undefined2 *)(iVar3 + 0x32) = local_4;
  }
  return;
}


