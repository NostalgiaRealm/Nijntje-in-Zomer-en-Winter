
/* ==== FUN_1010_37eb @ 1010:37eb ==== 
 * signature: undefined __stdcall16far FUN_1010_37eb(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:37eb-1010:380f
 */

void __stdcall16far FUN_1010_37eb(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_1068_288e();
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_1 + 0x9c);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     param_2,param_3);
  return;
}


