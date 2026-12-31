
/* ==== FUN_1040_2a9e @ 1040:2a9e ==== 
 * signature: undefined __stdcall16far FUN_1040_2a9e(undefined4 * param_1, char param_2)
 * body: 1040:2a9e-1040:2b0a
 */

void __stdcall16far FUN_1040_2a9e(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)((int)puVar2 + 0xdb) != param_2) {
    *(char *)((int)puVar2 + 0xdb) = param_2;
    FUN_1050_643b(param_1,param_2);
    uVar1 = FUN_1050_64ad(param_1);
    if ((char)uVar1 != '\0') {
      FUN_1050_626c(param_1);
      SENDMESSAGE(0x1050,0,0,(int)*(char *)((int)puVar2 + 0xdb),0x401);
    }
    if (param_2 != '\0') {
      FUN_1040_2a0e((int)&stack0xfffe);
      FUN_1068_3a3e();
    }
  }
  return;
}


