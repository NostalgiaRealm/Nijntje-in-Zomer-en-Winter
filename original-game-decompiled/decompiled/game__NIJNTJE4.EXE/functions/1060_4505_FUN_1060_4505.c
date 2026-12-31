
/* ==== FUN_1060_4505 @ 1060:4505 ==== 
 * signature: undefined __stdcall16near FUN_1060_4505(int param_1)
 * body: 1060:4505-1060:45cb
 */

void FUN_1060_4505(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 local_6;
  
  uVar7 = FUN_1010_3bc1(CONCAT22(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 10)),
                        (undefined4 *)
                        CONCAT13((char)((uint)*(undefined2 *)(param_1 + 0x10) >> 8),
                                 CONCAT12((char)*(undefined2 *)(param_1 + 0x10),
                                          *(undefined2 *)(param_1 + 0xe))));
  uVar4 = (uint)((ulong)uVar7 >> 0x10);
  uVar3 = (uint)uVar7;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 10) >> 0x10);
  iVar5 = (int)*(undefined4 *)(param_1 + 10);
  if ((uVar4 != *(uint *)(iVar5 + 0x14)) || (uVar3 != *(uint *)(iVar5 + 0x12))) {
    FUN_1060_43b7(param_1);
    cVar1 = *(char *)*(undefined4 *)(param_1 + -4);
    if (cVar1 == '\x01') {
      piVar2 = (int *)*(undefined4 *)(param_1 + 10);
      FUN_1060_446b(param_1,uVar3,uVar4,*piVar2,((int *)piVar2)[1]);
    }
    else {
      local_6 = (undefined1)uVar7;
      if (cVar1 == '\x02') {
        FUN_1060_402b(*(undefined4 *)(param_1 + 6),local_6);
      }
      else if (cVar1 == '\x06') {
        FUN_1060_43da(param_1,uVar3);
      }
      else if (cVar1 == '\x03') {
        pbVar8 = FUN_1010_3a22(uVar3,CONCAT13((char)((uint)*(undefined2 *)(param_1 + -2) >> 8),
                                              CONCAT12((char)*(undefined2 *)(param_1 + -2),
                                                       *(undefined2 *)(param_1 + -4))));
        FUN_1060_418d(*(undefined4 *)(param_1 + 6),pbVar8);
      }
    }
  }
  return;
}


