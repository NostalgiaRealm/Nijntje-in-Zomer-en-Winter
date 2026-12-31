
/* ==== FUN_1060_1ae5 @ 1060:1ae5 ==== 
 * signature: undefined2 * __stdcall16far FUN_1060_1ae5(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 1060:1ae5-1060:1b2f
 */

undefined2 * __stdcall16far FUN_1060_1ae5(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)FUN_1068_25cc();
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  *puVar2 = param_1;
  ((undefined2 *)puVar2)[1] = param_2;
  FUN_1068_341e(0xff,(byte *)CONCAT22(uVar1,(undefined2 *)puVar2 + 2),param_3);
  return puVar2;
}


