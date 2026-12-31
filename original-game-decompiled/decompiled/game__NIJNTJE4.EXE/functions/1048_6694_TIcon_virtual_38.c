
/* ==== TIcon_virtual_38 @ 1048:6694 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1048:6694-1048:673a;1048:674f-1048:6762
 */

void __stdcall16far TIcon_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte local_a;
  
  puVar2 = (undefined4 *)FUN_1068_3924(0x4f3,(undefined1 *)&DAT_1070_1060,'\x01');
  uVar6 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xffec;
  uVar3 = FUN_1060_2199(param_2);
  uVar1 = (undefined2)uVar3;
  uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
  lVar4 = FUN_1060_21da(param_2);
  lVar4 = lVar4 - CONCAT22(uVar5,uVar1);
  FUN_1060_27d7(puVar2,(int)lVar4,(int)((ulong)lVar4 >> 0x10));
  uVar3 = FUN_1060_21da(puVar2);
  FUN_1060_222c(param_2,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
  FUN_1060_222c(puVar2,6,0);
  if (1 < local_a) {
    FUN_1048_23f4();
  }
  FUN_1048_676d(param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),0);
  DAT_1070_0c24 = (undefined1 *)uVar6;
  FUN_1048_3ee8(param_1);
  return;
}


