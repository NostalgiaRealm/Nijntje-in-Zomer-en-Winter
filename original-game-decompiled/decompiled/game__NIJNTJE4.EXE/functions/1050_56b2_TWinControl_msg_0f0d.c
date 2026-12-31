
/* ==== TWinControl_msg_0f0d @ 1050:56b2 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0d(undefined4 * param_1)
 * body: 1050:56b2-1050:56ec
 */

void __stdcall16far TWinControl_msg_0f0d(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TControl_msg_0f0d(param_1);
  FUN_1048_1656(*(undefined4 *)((int)puVar1 + 0x9e),*(undefined2 *)(puVar1 + 0xe),
                *(undefined2 *)((int)puVar1 + 0x3a));
  FUN_1050_3a51(param_1,0xf09);
  return;
}


