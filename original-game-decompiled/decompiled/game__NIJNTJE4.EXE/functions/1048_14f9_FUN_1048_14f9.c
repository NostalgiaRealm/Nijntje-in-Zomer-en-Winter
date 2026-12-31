
/* ==== FUN_1048_14f9 @ 1048:14f9 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_14f9(undefined4 param_1, char param_2)
 * body: 1048:14f9-1048:153b
 */

undefined4 __stdcall16far FUN_1048_14f9(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  puVar2 = FUN_1048_0a26(DAT_1070_0f7c,(byte *)0x10700684);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0xc) = (undefined2 *)puVar2;
  *(undefined2 *)((int)param_1 + 0xe) = (int)((ulong)puVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


