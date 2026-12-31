
/* ==== FUN_1058_72c4 @ 1058:72c4 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_72c4(undefined4 param_1, undefined4 param_2)
 * body: 1058:72c4-1058:7333
 */

undefined1 __stdcall16far FUN_1058_72c4(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte *pbVar3;
  byte local_20c [256];
  undefined4 local_10c;
  undefined1 local_108;
  byte local_104 [257];
  undefined1 local_3;
  
  local_3 = 1;
  uVar1 = FUN_1058_71c9(param_1,0,0,3);
  if ((char)uVar1 != '\0') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
    pbVar2 = local_20c;
    local_108 = 4;
    uVar1 = unaff_SS;
    local_10c = param_2;
    FUN_1068_0d16();
    FUN_1068_0a77((byte *)CONCAT22(uVar1,pbVar2),pbVar3);
    uVar1 = FUN_1058_71c9(param_1,local_104,unaff_SS,0x102);
    local_3 = (undefined1)uVar1;
  }
  return local_3;
}


