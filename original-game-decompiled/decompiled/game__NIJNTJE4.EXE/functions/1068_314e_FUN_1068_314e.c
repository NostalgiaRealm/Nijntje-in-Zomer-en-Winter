
/* ==== FUN_1068_314e @ 1068:314e ==== 
 * signature: undefined __cdecl16near FUN_1068_314e(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1068:314e-1068:31bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1068_314e(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = DAT_1070_1314 == 0;
  if (!bVar4) {
    FUN_1068_3272();
    if (bVar4) {
      DAT_1070_131a = param_1;
      DAT_1070_131c = param_2;
      _DAT_1070_1322 = 0;
      _DAT_1070_132a = 0;
      if (param_3 != (undefined4 *)0x0) {
        DAT_1070_1328 = (undefined2)((ulong)*param_3 >> 0x10);
        pbVar1 = (byte *)*(undefined2 *)((int)*param_3 + -0x18);
        DAT_1070_1326 = pbVar1 + 1;
        _DAT_1070_1322 = (uint)*pbVar1;
        pbVar2 = (byte *)((undefined4 *)param_3)[1];
        iVar3 = (int)((ulong)pbVar2 >> 0x10);
        if (iVar3 != 0 || (byte *)pbVar2 != (byte *)0x0) {
          DAT_1070_132e = (byte *)pbVar2 + 1;
          _DAT_1070_132a = (uint)*pbVar2;
          DAT_1070_1330 = iVar3;
        }
        DAT_1070_1318 = 1;
        FUN_1068_314c();
      }
    }
  }
  return;
}


