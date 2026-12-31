
/* ==== TTabButton_msg_0f18 @ 1018:0b97 ==== 
 * signature: undefined __stdcall16far TTabButton_msg_0f18(undefined4 * param_1, undefined4 param_2)
 * body: 1018:0b97-1018:0bea
 */

void __stdcall16far TTabButton_msg_0f18(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  if (puVar1 != (undefined4 *)0x0 || iVar2 != 0) {
    if (((param_1 != (undefined4 *)CONCAT22(iVar2,puVar1)) &&
        (*(char *)((int)puVar1 + 0x8e) != '\0')) &&
       (*(char *)((int)(undefined4 *)param_1 + 0x8e) != '\0')) {
      *(undefined1 *)((int)(undefined4 *)param_1 + 0x8e) = 0;
      FUN_1050_2279(param_1);
    }
  }
  return;
}


