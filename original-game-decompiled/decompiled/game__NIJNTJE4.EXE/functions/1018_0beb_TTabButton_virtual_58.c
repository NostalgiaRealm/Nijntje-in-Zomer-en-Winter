
/* ==== TTabButton_virtual_58 @ 1018:0beb ==== 
 * signature: undefined __stdcall16far TTabButton_virtual_58(undefined4 * param_1, char param_2)
 * body: 1018:0beb-1018:0c4c
 */

void __stdcall16far TTabButton_virtual_58(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 *local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)((int)puVar1 + 0x8e) != param_2) {
    *(char *)((int)puVar1 + 0x8e) = param_2;
    FUN_1050_2279(param_1);
    if (*(int *)((int)puVar1 + 0x1a) != 0 || *(int *)(puVar1 + 7) != 0) {
      local_e = 0xf18;
      local_c = 0;
      local_6 = 0;
      local_4 = 0;
      local_a = param_1;
      FUN_1050_39f6(*(undefined4 *)((int)puVar1 + 0x1a),(undefined2 *)CONCAT22(unaff_SS,&local_e));
    }
  }
  return;
}


