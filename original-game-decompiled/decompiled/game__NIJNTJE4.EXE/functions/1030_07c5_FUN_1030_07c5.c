
/* ==== FUN_1030_07c5 @ 1030:07c5 ==== 
 * signature: undefined __cdecl16far FUN_1030_07c5(int param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, char param_6, byte * param_7)
 * body: 1030:07c5-1030:0858
 */

void __cdecl16far
FUN_1030_07c5(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             char param_6,byte *param_7)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uStack_18;
  undefined4 *puStack_16;
  undefined2 uStack_14;
  
  uStack_14 = 0x7df;
  puVar3 = (undefined4 *)FUN_1030_00c5(param_5,param_6,param_7);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined4 *)puVar3;
  uStack_14 = 0x7bf;
  uStack_18 = DAT_1070_0c24;
  DAT_1070_0c24 = (undefined4 *)&uStack_18;
  *(undefined2 *)(puVar1 + 0x2b) = param_3;
  *(undefined2 *)((int)puVar1 + 0xae) = param_4;
  puStack_16 = (undefined4 *)&stack0xfffe;
  if (-1 < param_2) {
    puStack_16 = (undefined4 *)&stack0xfffe;
    FUN_1050_177b(puVar3);
  }
  if (-1 < param_1) {
    FUN_1050_179d(puVar3);
  }
  FUN_1050_5da7(puVar3);
  FUN_1058_5743(puVar3);
  DAT_1070_0c24 = puVar1;
  puStack_16 = (undefined4 *)&DAT_1070_1058;
  uStack_18 = 0x864;
  FUN_1068_3953(puVar3);
  return;
}


