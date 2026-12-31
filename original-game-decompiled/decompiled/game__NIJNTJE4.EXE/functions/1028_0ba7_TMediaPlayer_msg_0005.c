
/* ==== TMediaPlayer_msg_0005 @ 1028:0ba7 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_msg_0005(undefined4 * param_1, undefined4 param_2)
 * body: 1028:0ba7-1028:0c71
 */

void __stdcall16far TMediaPlayer_msg_0005(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int local_c;
  int local_a;
  
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  TWinControl_msg_0005(param_1);
  iVar2 = FUN_1028_0b1e(param_1);
  iVar3 = (*(int *)((int)puVar4 + 0x181) + -1) * iVar2 + 1;
  local_c = *(int *)((int)puVar4 + 0x183);
  *(int *)((int)puVar4 + 0x17f) = (*(int *)((int)puVar4 + 0x22) + -1) / iVar2 + 1;
  local_a = (*(int *)((int)puVar4 + 0x17f) + -1) * iVar2 + 1;
  if (local_a < iVar3) {
    local_a = iVar3;
  }
  if (local_c <= *(int *)(puVar4 + 9)) {
    local_c = *(int *)(puVar4 + 9);
  }
  if ((local_a != *(int *)((int)puVar4 + 0x22)) || (local_c != *(int *)(puVar4 + 9))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    (*(code *)*puVar1)(0x1028,param_1,local_c,local_a,*(undefined2 *)(puVar4 + 8),
                       *(undefined2 *)((int)puVar4 + 0x1e));
  }
  *(undefined2 *)((int)param_2 + 8) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


