
/* ==== TTabButton_dyn_fffe @ 1018:0c86 ==== 
 * signature: undefined __stdcall16far TTabButton_dyn_fffe(undefined4 * param_1)
 * body: 1018:0c86-1018:0cf8
 */

void __stdcall16far TTabButton_dyn_fffe(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_106 [256];
  undefined4 *local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = (undefined4 *)
            FUN_1068_3c47(0x1ed,0x1018,
                          CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 7),
                                   *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a)));
  puVar1 = (undefined2 *)((int)*local_6 + 0x78);
  (*(code *)*puVar1)();
  uVar2 = FUN_1050_620b(local_6);
  if ((char)uVar2 != '\0') {
    FUN_1050_1d53(param_1,(undefined1 *)CONCAT22(unaff_SS,local_106));
    FUN_1018_26a3(local_6);
    TControl_dyn_fffe(param_1);
    FUN_1068_3a3e();
  }
  return;
}


