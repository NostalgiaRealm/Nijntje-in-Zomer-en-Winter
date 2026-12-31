
/* ==== FUN_1050_1672 @ 1050:1672 ==== 
 * signature: undefined __stdcall16far FUN_1050_1672(undefined4 * param_1, byte param_2)
 * body: 1050:1672-1050:16f7
 */

void __stdcall16far FUN_1050_1672(undefined4 *param_1,byte param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(byte *)((int)puVar5 + 0x2d) != param_2) {
    bVar1 = *(byte *)((int)puVar5 + 0x2d);
    *(byte *)((int)puVar5 + 0x2d) = param_2;
    if ((param_2 < 3) || (4 < param_2)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if ((bVar1 == 0) || (2 < bVar1)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    if ((((cVar4 == cVar3) && (bVar1 != 0)) && (bVar1 != 5)) && ((param_2 != 0 && (param_2 != 5))))
    {
      puVar2 = (undefined2 *)((int)*param_1 + 0x4c);
      (*(code *)*puVar2)();
    }
  }
  FUN_1050_1573(param_1);
  return;
}


