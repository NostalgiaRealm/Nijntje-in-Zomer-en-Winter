
/* ==== FUN_1050_11ca @ 1050:11ca ==== 
 * signature: undefined __stdcall16near FUN_1050_11ca(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1050:11ca-1050:1209
 */

void FUN_1050_11ca(undefined2 param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0 && ((int *)param_3)[1] == 0) {
    uVar2 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
    *param_3 = (int)uVar2;
    ((int *)param_3)[1] = (int)((ulong)uVar2 >> 0x10);
  }
  FUN_1060_0bfa(*(undefined4 **)param_3,param_1,param_2);
  return;
}


