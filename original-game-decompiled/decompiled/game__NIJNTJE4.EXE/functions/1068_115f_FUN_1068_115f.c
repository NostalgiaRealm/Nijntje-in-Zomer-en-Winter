
/* ==== FUN_1068_115f @ 1068:115f ==== 
 * signature: undefined __stdcall16near FUN_1068_115f(undefined2 * param_1, byte * param_2)
 * body: 1068:115f-1068:11e6
 */

void FUN_1068_115f(undefined2 *param_1,byte *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar2;
  byte *pbVar3;
  byte local_23a [256];
  undefined2 local_13a;
  undefined2 local_138;
  char local_128 [258];
  undefined2 local_26;
  undefined2 local_24;
  byte local_e;
  undefined2 local_c;
  
  *param_2 = 0;
  local_26 = 0x24;
  local_24 = 0;
  iVar1 = GLOBALENTRYHANDLE(unaff_CS,*param_1,&local_26);
  if (iVar1 != 0) {
    local_13a = 0x114;
    local_138 = 0;
    iVar1 = MODULEFINDHANDLE();
    if (iVar1 != 0) {
      pbVar3 = (byte *)CONCAT22(unaff_SS,local_23a);
      pcVar2 = FUN_1068_0b72('\\',(char *)CONCAT22(unaff_SS,local_128));
      FUN_1068_0b99((byte *)CONCAT22((int)((ulong)pcVar2 >> 0x10),(char *)pcVar2 + 1),pbVar3);
      FUN_1068_341e(0x4f,param_2,pbVar3);
      if ((local_e != 0) && (local_e < 4)) {
        *param_1 = local_c;
      }
    }
  }
  return;
}


