
/* ==== TButton_msg_0f07 @ 1040:25dc ==== 
 * signature: undefined __stdcall16far TButton_msg_0f07(undefined4 * param_1, undefined4 param_2)
 * body: 1040:25dc-1040:2659
 */

void __stdcall16far TButton_msg_0f07(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar2 = FUN_1068_3c29(0xb19,0x1040,CONCAT22(*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 4))
                       );
  puVar4 = (undefined4 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if ((char)iVar2 == '\0') {
    *(undefined1 *)(puVar4 + 0x37) = *(undefined1 *)((int)puVar4 + 0xda);
  }
  else {
    *(bool *)(puVar4 + 0x37) =
         param_1 ==
         (undefined4 *)CONCAT22(*(undefined2 *)(iVar3 + 6),(undefined4 *)*(undefined2 *)(iVar3 + 4))
    ;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
  (*(code *)*puVar1)();
  TWinControl_msg_0f07(param_1,param_2);
  return;
}


