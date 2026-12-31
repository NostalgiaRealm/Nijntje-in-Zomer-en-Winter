
/* ==== FUN_1020_1836 @ 1020:1836 ==== 
 * signature: undefined __stdcall16far FUN_1020_1836(undefined4 param_1)
 * body: 1020:1836-1020:192e
 */

void __stdcall16far FUN_1020_1836(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = *(char *)(iVar2 + 200);
  if (cVar1 == '\x10') {
    FUN_1020_192f(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
  }
  else if (cVar1 == '\x11') {
    FUN_1020_192f(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xab));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
  }
  else if (cVar1 == '\x12') {
    FUN_1020_1705(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xab));
    puVar4 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
  }
  return;
}


