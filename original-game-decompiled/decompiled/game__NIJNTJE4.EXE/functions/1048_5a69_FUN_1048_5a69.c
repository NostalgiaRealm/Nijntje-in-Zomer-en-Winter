
/* ==== FUN_1048_5a69 @ 1048:5a69 ==== 
 * signature: ulong __stdcall16far FUN_1048_5a69(undefined4 * param_1)
 * body: 1048:5a69-1048:5ace
 */

ulong __stdcall16far FUN_1048_5a69(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  
  puVar4 = (undefined4 *)param_1;
  cVar2 = FUN_1048_5a37(param_1);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x18);
    iVar3 = (*(code *)*puVar1)(0x1048,param_1,0);
    iVar3 = iVar3 + -1;
    puVar5 = (undefined4 *)FUN_1048_5952(param_1);
    uVar6 = FUN_1048_1fdc(puVar5,iVar3,puVar4);
  }
  else {
    uVar6 = 0xffffff;
  }
  return uVar6 | 0x2000000;
}


