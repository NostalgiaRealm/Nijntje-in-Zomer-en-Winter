
/* ==== TForm_msg_0006 @ 1058:4b70 ==== 
 * signature: undefined __stdcall16far TForm_msg_0006(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4b70-1058:4c04
 */

void __stdcall16far TForm_msg_0006(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0x11a) != 0 || *(int *)(puVar2 + 0x47) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x11a) + 0xc);
    (*(code *)*puVar1)();
  }
  if ((*(char *)((int)puVar2 + 0xf2) != '\x02') || ((*(byte *)(puVar2 + 6) & 0x10) != 0)) {
    if (*(int *)((int)param_2 + 2) == 0) {
      *(undefined1 *)((int)puVar2 + 0xf1) = 0;
    }
    else {
      if ((*(int *)(puVar2 + 0x39) == 0 && *(int *)((int)puVar2 + 0xe6) == 0) &&
         ((*(byte *)(puVar2 + 6) & 0x10) == 0)) {
        FUN_1050_67c4(param_1);
      }
      *(undefined1 *)((int)puVar2 + 0xf1) = 1;
      FUN_1058_4436(param_1,'\x01');
      FUN_1058_438a(param_1);
    }
  }
  return;
}


