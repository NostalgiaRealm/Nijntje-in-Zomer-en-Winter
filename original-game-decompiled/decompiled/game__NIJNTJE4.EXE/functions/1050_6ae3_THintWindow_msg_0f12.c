
/* ==== THintWindow_msg_0f12 @ 1050:6ae3 ==== 
 * signature: undefined __stdcall16far THintWindow_msg_0f12(undefined4 * param_1)
 * body: 1050:6ae3-1050:6b56
 */

void __stdcall16far THintWindow_msg_0f12(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  puVar3 = local_102;
  uVar4 = unaff_SS;
  FUN_1050_1d53(param_1,(undefined1 *)CONCAT22(unaff_SS,puVar3));
  FUN_1048_1ead((undefined4 *)((undefined4 *)param_1)[0x36],(undefined1 *)CONCAT22(uVar4,puVar3));
  FUN_1050_17bf(param_1);
  puVar3 = local_102;
  FUN_1050_1d53(param_1,(undefined1 *)CONCAT22(unaff_SS,puVar3));
  FUN_1048_1ef8((undefined4 *)((undefined4 *)param_1)[0x36],(undefined1 *)CONCAT22(unaff_SS,puVar3))
  ;
  FUN_1050_17e1(param_1);
  return;
}


