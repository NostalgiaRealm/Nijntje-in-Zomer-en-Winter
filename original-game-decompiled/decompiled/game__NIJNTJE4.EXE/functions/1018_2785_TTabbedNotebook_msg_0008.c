
/* ==== TTabbedNotebook_msg_0008 @ 1018:2785 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0008(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1018:2785-1018:27e4
 */

void __stdcall16far
TTabbedNotebook_msg_0008(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if (-1 < *(int *)((int)puVar2 + 0xee)) {
    uVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar2 + 0xe2),
                          *(int *)((int)puVar2 + 0xee));
    *(undefined1 *)((int)uVar4 + 0x90) = 0;
    puVar5 = (undefined4 *)
             FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar2 + 0xe2),
                           *(int *)((int)puVar2 + 0xee));
    puVar1 = (undefined2 *)((int)*puVar5 + 0x44);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar5,
                       (int)((ulong)puVar5 >> 0x10),param_1,param_2,param_3);
  }
  return;
}


