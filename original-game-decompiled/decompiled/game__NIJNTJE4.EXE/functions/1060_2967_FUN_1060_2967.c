
/* ==== FUN_1060_2967 @ 1060:2967 ==== 
 * signature: undefined2 * __stdcall16near FUN_1060_2967(byte * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1060:2967-1060:29c2
 */

undefined2 *
FUN_1060_2967(byte *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1068_25cc();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *puVar3 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  FUN_1068_341e(0xff,(byte *)CONCAT22(uVar2,puVar1 + 4),param_1);
  return puVar3;
}


