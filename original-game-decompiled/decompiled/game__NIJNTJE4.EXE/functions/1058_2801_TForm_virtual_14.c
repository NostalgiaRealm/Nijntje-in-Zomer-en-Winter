
/* ==== TForm_virtual_14 @ 1058:2801 ==== 
 * signature: undefined __stdcall16far TForm_virtual_14(undefined4 * param_1, char param_2, undefined4 * param_3)
 * body: 1058:2801-1058:28e5
 */

void __stdcall16far TForm_virtual_14(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar6 = (undefined4 *)0x1050;
  TControl_virtual_14(param_1,param_2,(int)(undefined4 *)param_3,param_3._2_2_);
  if (param_2 == '\0') {
    if ((((*(byte *)(puVar4 + 6) & 1) == 0) &&
        (*(int *)(puVar4 + 0x40) == 0 && *(int *)((int)puVar4 + 0x102) == 0)) &&
       (param_1 ==
        (undefined4 *)
        CONCAT22(*(undefined2 *)((int)(undefined4 *)param_3 + 6),
                 *(undefined4 **)((undefined4 *)param_3 + 1)))) {
      puVar6 = (undefined4 *)&DAT_1070_1068;
      iVar3 = FUN_1068_3c29(0x1df0,0x1038,param_3);
      if ((char)iVar3 != '\0') {
        puVar6 = (undefined4 *)&DAT_1070_1058;
        FUN_1058_3609(param_1,param_3);
      }
    }
  }
  else if (param_2 == '\x01') {
    if (param_3 ==
        (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x102),*(undefined4 **)(puVar4 + 0x40))
       ) {
      puVar6 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_3609(param_1,(undefined4 *)0x0);
    }
    if (param_3 ==
        (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x112),*(undefined4 **)(puVar4 + 0x44))
       ) {
      puVar6 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_35d1(param_1,0,0);
    }
  }
  if (*(int *)((int)puVar4 + 0x106) != 0 || *(int *)(puVar4 + 0x42) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(puVar6,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  }
  return;
}


