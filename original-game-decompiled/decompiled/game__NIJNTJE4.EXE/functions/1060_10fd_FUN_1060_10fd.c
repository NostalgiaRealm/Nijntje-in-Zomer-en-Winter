
/* ==== FUN_1060_10fd @ 1060:10fd ==== 
 * signature: undefined __stdcall16far FUN_1060_10fd(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:10fd-1060:119b
 */

void __stdcall16far FUN_1060_10fd(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  undefined2 uVar3;
  byte local_122 [256];
  byte local_22 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_1068_341e(0x1f,(byte *)CONCAT22(unaff_SS,local_22),(byte *)CONCAT22(unaff_CS,(byte *)0x10f9)
                 );
  }
  else {
    pbVar2 = local_122;
    uVar3 = unaff_SS;
    FUN_1068_3ac1(*param_2,(byte *)CONCAT22(unaff_SS,pbVar2));
    FUN_1068_341e(0x1f,(byte *)CONCAT22(unaff_SS,local_22),(byte *)CONCAT22(uVar3,pbVar2));
  }
  FUN_1068_3ac1(*param_1,(byte *)CONCAT22(unaff_SS,local_122));
  puVar1 = (undefined4 *)FUN_1068_1427(0x106802ae,'\x01');
  FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  return;
}


