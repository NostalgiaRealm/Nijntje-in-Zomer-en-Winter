
/* ==== FUN_1058_1768 @ 1058:1768 ==== 
 * signature: long __stdcall16far FUN_1058_1768(undefined4 param_1)
 * body: 1058:1768-1058:17e1
 */

long __stdcall16far FUN_1058_1768(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte local_20e [256];
  byte *local_10e;
  byte local_106 [256];
  long local_6;
  
  local_6 = FUN_1058_170f(param_1);
  if (local_6 == 0) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_20e);
    uVar2 = 0xf02a;
    FUN_1060_4e4c(param_1,(byte *)CONCAT22(unaff_SS,local_106));
    local_10e = local_106;
    FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_10e),uVar2,pbVar3);
    puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar3);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  }
  return local_6;
}


