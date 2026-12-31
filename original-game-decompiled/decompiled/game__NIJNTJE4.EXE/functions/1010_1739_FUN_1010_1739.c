
/* ==== FUN_1010_1739 @ 1010:1739 ==== 
 * signature: undefined __stdcall16far FUN_1010_1739(undefined4 * param_1, int param_2)
 * body: 1010:1739-1010:1764
 */

void __stdcall16far FUN_1010_1739(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0xf3) != param_2) {
    *(int *)((int)(undefined4 *)param_1 + 0xf3) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  }
  return;
}


