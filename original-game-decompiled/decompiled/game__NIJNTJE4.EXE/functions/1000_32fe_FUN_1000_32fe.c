
/* ==== FUN_1000_32fe @ 1000:32fe ==== 
 * signature: bool __stdcall16far FUN_1000_32fe(undefined4 param_1)
 * body: 1000:32fe-1000:3394
 */

bool __stdcall16far FUN_1000_32fe(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined2 uVar7;
  
  FUN_1068_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  cVar1 = FUN_1020_26f3(*(undefined4 *)(iVar6 + 0x180));
  cVar2 = FUN_1020_26f3(*(undefined4 *)(iVar6 + 0x184));
  cVar3 = FUN_1020_26f3(*(undefined4 *)(iVar6 + 0x188));
  cVar4 = FUN_1020_26f3(*(undefined4 *)(iVar6 + 0x18c));
  cVar5 = FUN_1020_26f3(*(undefined4 *)(iVar6 + 400));
  return DAT_1070_0f29 != '\0' ||
         (cVar5 != '\0' || (cVar4 != '\0' || (cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0'))));
}


