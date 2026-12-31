
/* ==== TForm_msg_0002 @ 1058:494e ==== 
 * signature: undefined __stdcall16far TForm_msg_0002(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:494e-1058:49ba
 */

void __stdcall16far TForm_msg_0002(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(int *)(puVar3 + 0x40) != 0 || *(int *)((int)puVar3 + 0x102) != 0) &&
     (*(char *)((int)puVar3 + 0xf2) != '\x01')) {
    FUN_1050_626c(param_1);
    SETMENU(0x1050,0);
    unaff_CS = 0x1038;
    FUN_1038_38b7((undefined4 *)puVar3[0x40],0);
  }
  if (*(int *)((int)puVar3 + 0x11a) != 0 || *(int *)(puVar3 + 0x47) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),0);
  }
  TWinControl_msg_0002(param_1,param_2,param_3);
  return;
}


