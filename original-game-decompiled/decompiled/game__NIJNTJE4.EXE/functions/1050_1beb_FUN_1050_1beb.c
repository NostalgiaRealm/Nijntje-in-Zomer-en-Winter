
/* ==== FUN_1050_1beb @ 1050:1beb ==== 
 * signature: undefined __stdcall16far FUN_1050_1beb(undefined4 * param_1, int param_2, int param_3)
 * body: 1050:1beb-1050:1c39
 */

void __stdcall16far FUN_1050_1beb(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_12 [8];
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  puVar5 = local_12;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar4 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar4);
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,(*(int *)(puVar2 + 9) - local_4) + param_3
                     ,(*(int *)((int)puVar2 + 0x22) - local_6) + param_2,*(undefined2 *)(puVar2 + 8)
                     ,*(undefined2 *)((int)puVar2 + 0x1e),puVar5);
  return;
}


