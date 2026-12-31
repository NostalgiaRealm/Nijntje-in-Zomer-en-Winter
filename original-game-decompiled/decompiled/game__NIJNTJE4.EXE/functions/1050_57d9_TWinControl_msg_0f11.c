
/* ==== TWinControl_msg_0f11 @ 1050:57d9 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f11(undefined4 * param_1)
 * body: 1050:57d9-1050:5807
 */

void __stdcall16far TWinControl_msg_0f11(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)((int)puVar1 + 0xa6) != '\0') {
    FUN_1050_62d5(param_1,*(byte *)((int)*(undefined4 *)((int)puVar1 + 0x1a) + 0xa5));
    *(undefined1 *)((int)puVar1 + 0xa6) = 1;
  }
  return;
}


