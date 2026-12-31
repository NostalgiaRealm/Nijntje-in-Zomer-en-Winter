
/* ==== FUN_1030_358a @ 1030:358a ==== 
 * signature: undefined __stdcall16far FUN_1030_358a(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:358a-1030:35c6
 */

void __stdcall16far FUN_1030_358a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1068_3c47(0x83f,0x1048,CONCAT22(param_3,param_2));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1030_1c71(((undefined4 *)param_1)[0x39],puVar3);
  *(undefined1 *)((undefined4 *)param_1 + 0x3c) = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


