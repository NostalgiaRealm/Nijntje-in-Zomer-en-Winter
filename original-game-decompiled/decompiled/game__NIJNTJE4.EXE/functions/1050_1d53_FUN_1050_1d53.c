
/* ==== FUN_1050_1d53 @ 1050:1d53 ==== 
 * signature: undefined __stdcall16far FUN_1050_1d53(undefined4 * param_1, undefined1 * param_2)
 * body: 1050:1d53-1050:1d8b
 */

void __stdcall16far FUN_1050_1d53(undefined4 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 local_4;
  
  uVar1 = FUN_1050_1d02(param_1);
  FUN_1068_38a8((int)uVar1,
                (undefined1 *)CONCAT22((int)((ulong)param_2 >> 0x10),(undefined1 *)param_2 + 1),
                param_2);
  local_4 = (undefined1)uVar1;
  *param_2 = local_4;
  return;
}


