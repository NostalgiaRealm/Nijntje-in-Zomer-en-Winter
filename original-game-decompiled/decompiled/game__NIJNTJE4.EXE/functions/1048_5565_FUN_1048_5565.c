
/* ==== FUN_1048_5565 @ 1048:5565 ==== 
 * signature: undefined2 __stdcall16near FUN_1048_5565(int param_1)
 * body: 1048:5565-1048:55e9
 */

undefined2 FUN_1048_5565(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 local_6;
  
  if (param_1 == 0) {
    uVar1 = FUN_1048_55f9();
    return uVar1;
  }
  GETOBJECT();
  puVar3 = (undefined2 *)FUN_1068_25cc();
  uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar2 = (undefined2 *)puVar3;
  DAT_1070_0c24 = &stack0xffe6;
  *puVar3 = 0x300;
  puVar2[1] = local_6;
  GETPALETTEENTRIES((undefined2 *)&DAT_1070_1068,puVar2 + 2,uVar1,local_6,0);
  CREATEPALETTE(0x13a0,puVar2);
  DAT_1070_0c24 = (undefined1 *)uVar1;
  uVar1 = FUN_1068_25e6();
  return uVar1;
}


