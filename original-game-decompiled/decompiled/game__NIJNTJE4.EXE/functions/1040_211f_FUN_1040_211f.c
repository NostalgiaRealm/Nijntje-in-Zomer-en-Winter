
/* ==== FUN_1040_211f @ 1040:211f ==== 
 * signature: undefined __stdcall16far FUN_1040_211f(undefined4 * param_1, char param_2)
 * body: 1040:211f-1040:2164
 */

void __stdcall16far FUN_1040_211f(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar2 = FUN_1040_20df(param_1);
  if ((char)uVar2 != param_2) {
    if (param_2 == '\0') {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) | 0x40;
    }
    else {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) & 0xffbf;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1040,param_1);
  }
  return;
}


