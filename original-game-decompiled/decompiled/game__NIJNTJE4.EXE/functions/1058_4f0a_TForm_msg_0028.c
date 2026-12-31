
/* ==== TForm_msg_0028 @ 1058:4f0a ==== 
 * signature: undefined __stdcall16far TForm_msg_0028(undefined4 param_1, undefined4 param_2)
 * body: 1058:4f0a-1058:4f56
 */

void __stdcall16far TForm_msg_0028(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)param_2 + 4) == 0) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    FUN_1050_6781(param_1,'\x01',*(int *)((int)param_2 + 2) == 0,
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)((int)param_1 + 0xe6),
                           (undefined4 *)*(undefined2 *)((int)param_1 + 0xe4)));
  }
  else {
    SETFOCUS();
  }
  return;
}


