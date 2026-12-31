
/* ==== FUN_1010_205d @ 1010:205d ==== 
 * signature: undefined __cdecl16far FUN_1010_205d(undefined4 param_1, undefined4 * param_2)
 * body: 1010:205d-1010:20b6
 */

void __cdecl16far FUN_1010_205d(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  
  FUN_1068_288e();
  puStack_e = (undefined2 *)&DAT_1070_1068;
  uStack_10 = 0x2075;
  FUN_1010_1ee2(param_1);
  uStack_10 = DAT_1070_0c24;
  DAT_1070_0c24 = (undefined4 *)&uStack_10;
  puStack_e = (undefined2 *)&stack0xfffe;
  uVar2 = GETCLIPBOARDDATA(0x1010,2);
  uVar3 = GETCLIPBOARDDATA(0x13a0,9);
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  (*(code *)*puVar1)(0x13a0,param_2,uVar3,uVar2,2);
  DAT_1070_0c24 = (undefined4 *)param_2;
  FUN_1010_1e99(param_1);
  return;
}


