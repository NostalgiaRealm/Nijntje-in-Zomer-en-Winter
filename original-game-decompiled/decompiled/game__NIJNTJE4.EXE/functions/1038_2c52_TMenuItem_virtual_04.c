
/* ==== TMenuItem_virtual_04 @ 1038:2c52 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_04(undefined4 param_1, undefined4 * param_2)
 * body: 1038:2c52-1038:2ca0
 */

void __stdcall16far TMenuItem_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  TComponent_virtual_04((int)param_1,uVar2,param_2);
  uVar1 = 0x1000;
  if (*(int *)((int)param_1 + 0x2f) != 0) {
    uVar1 = 0x1001;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            ((undefined1 *)&DAT_1070_1060,param_2,uVar1,0x2b79,0x1038,param_1,0x2a3c,0x1038,param_1,
             0x2c45,(undefined1 *)&DAT_1070_1060);
  return;
}


