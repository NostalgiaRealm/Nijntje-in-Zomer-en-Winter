
/* ==== FUN_1060_222c @ 1060:222c ==== 
 * signature: undefined __stdcall16far FUN_1060_222c(undefined4 * param_1, int param_2, int param_3)
 * body: 1060:222c-1060:2280
 */

void __stdcall16far FUN_1060_222c(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_102 [256];
  
  if ((param_2 != 0 || param_3 != 0) &&
     (lVar1 = (*(code *)*(undefined2 *)(undefined2 *)*param_1)(), lVar1 != CONCAT22(param_3,param_2)
     )) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_07eb(0xf003,pbVar3);
    puVar2 = (undefined4 *)FUN_1068_13a3("\nEReadError",'\x01',pbVar3);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar2);
  }
  return;
}


