
/* ==== FUN_1028_0948 @ 1028:0948 ==== 
 * signature: undefined __stdcall16far FUN_1028_0948(undefined4 * param_1, char param_2)
 * body: 1028:0948-1028:098a
 */

void __stdcall16far FUN_1028_0948(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (param_2 != *(char *)((int)puVar1 + 0x2cb)) {
    *(char *)((int)puVar1 + 0x2cb) = param_2;
    if (*(char *)((int)puVar1 + 0x2cb) == '\0') {
      FUN_1028_098b(param_1,*(undefined2 *)((int)puVar1 + 0x16e));
    }
    else {
      FUN_1028_09f3(param_1);
    }
  }
  return;
}


