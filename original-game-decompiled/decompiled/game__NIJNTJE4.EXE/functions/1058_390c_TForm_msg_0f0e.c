
/* ==== TForm_msg_0f0e @ 1058:390c ==== 
 * signature: undefined __stdcall16far TForm_msg_0f0e(undefined4 * param_1)
 * body: 1058:390c-1058:3945
 */

void __stdcall16far TForm_msg_0f0e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TWinControl_msg_0f0e(param_1);
  if (*(int *)(puVar1 + 0x3e) != 0 || *(int *)((int)puVar1 + 0xfa) != 0) {
    FUN_1048_1f43(puVar1[0x3e]);
  }
  return;
}


