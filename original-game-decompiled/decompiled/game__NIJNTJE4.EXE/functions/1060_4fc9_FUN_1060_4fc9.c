
/* ==== FUN_1060_4fc9 @ 1060:4fc9 ==== 
 * signature: undefined __stdcall16far FUN_1060_4fc9(undefined4 param_1, char param_2)
 * body: 1060:4fc9-1060:5029
 */

void __stdcall16far FUN_1060_4fc9(undefined4 param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  char cVar5;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    pbVar1 = (byte *)((int)param_1 + 0x18);
    *pbVar1 = *pbVar1 & 0xef;
  }
  else {
    pbVar1 = (byte *)((int)param_1 + 0x18);
    *pbVar1 = *pbVar1 | 0x10;
  }
  iVar2 = FUN_1060_4f9f(param_1);
  if (iVar2 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      cVar5 = param_2;
      uVar4 = FUN_1060_4f68(param_1,local_4);
      FUN_1060_4fc9(uVar4,cVar5);
      if (local_4 == iVar2 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


