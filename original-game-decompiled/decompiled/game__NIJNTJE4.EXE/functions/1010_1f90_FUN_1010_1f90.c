
/* ==== FUN_1010_1f90 @ 1010:1f90 ==== 
 * signature: undefined __stdcall16far FUN_1010_1f90(undefined4 param_1, undefined4 param_2)
 * body: 1010:1f90-1010:2047
 */

void __stdcall16far FUN_1010_1f90(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar6;
  byte *pbVar5;
  int *piVar7;
  int *piVar8;
  byte local_108 [256];
  undefined2 local_8;
  int local_6;
  
  local_6 = 0x1f9b;
  FUN_1068_288e();
  FUN_1010_1ee2(param_1);
  piVar8 = (int *)(ZEXT24(DAT_1070_0c24) << 0x10);
  DAT_1070_0c24 = (int *)&stack0xfef0;
  local_6 = ENUMCLIPBOARDFORMATS();
  while( true ) {
    if (local_6 == 0) {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_108);
      FUN_1068_07eb(0xf0a7,pbVar5);
      piVar7 = (int *)piVar8;
      puVar3 = (undefined4 *)FUN_1068_13a3(0x10680022,'\x01',pbVar5);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar3);
      DAT_1070_0c24 = piVar7;
      FUN_1010_1e99(param_1);
      return;
    }
    cVar1 = FUN_1048_4424(0x6c6,0x1048,local_6);
    if (cVar1 != '\0') break;
    local_6 = ENUMCLIPBOARDFORMATS(0x1048);
  }
  iVar6 = local_6;
  uVar2 = GETCLIPBOARDDATA(0x1048);
  uVar4 = 9;
  local_8 = GETCLIPBOARDDATA(0x13a0);
  FUN_1048_4303(param_2,local_8,uVar2,local_6);
  FUN_1068_3112(uVar4,iVar6,piVar8);
  FUN_1010_2053();
  return;
}


