
/* ==== FUN_1068_0498 @ 1068:0498 ==== 
 * signature: undefined __stdcall16far FUN_1068_0498(undefined2 param_1, undefined2 param_2)
 * body: 1068:0498-1068:04fa
 */

void __stdcall16far FUN_1068_0498(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1068_25cc();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *puVar3 = DAT_1070_0b1e;
  puVar1[1] = DAT_1070_0b20;
  puVar1[2] = DAT_1070_0c38;
  puVar1[3] = DAT_1070_0c3a;
  puVar1[4] = param_1;
  puVar1[5] = param_2;
  DAT_1070_0b1e = puVar1;
  DAT_1070_0b20 = uVar2;
  DAT_1070_0c38 = 0x441;
  DAT_1070_0c3a = (undefined2 *)&DAT_1070_1068;
  return;
}


