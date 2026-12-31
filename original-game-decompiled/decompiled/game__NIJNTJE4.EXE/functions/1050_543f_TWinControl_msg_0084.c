
/* ==== TWinControl_msg_0084 @ 1050:543f ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0084(undefined4 * param_1, undefined4 param_2)
 * body: 1050:543f-1050:5486
 */

void __stdcall16far TWinControl_msg_0084(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (((*(byte *)(puVar2 + 6) & 0x10) == 0) ||
     (*(int *)((int)puVar2 + 0x1a) == 0 && *(int *)(puVar2 + 7) == 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  else {
    *(undefined2 *)((int)param_2 + 8) = 1;
    *(undefined2 *)((int)param_2 + 10) = 0;
  }
  return;
}


