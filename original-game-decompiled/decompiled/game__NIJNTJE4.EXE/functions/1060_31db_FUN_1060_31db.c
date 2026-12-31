
/* ==== FUN_1060_31db @ 1060:31db ==== 
 * signature: undefined __cdecl16far FUN_1060_31db(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1060:31db-1060:3265
 */

void __cdecl16far FUN_1060_31db(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  ulong uVar7;
  
  while( true ) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    iVar4 = FUN_1060_2bd7(param_1);
    if ((char)iVar4 != '\0') break;
    FUN_1060_34c0(param_1,param_2,param_3);
  }
  FUN_1060_33b9(param_1);
  uVar1 = *(undefined2 *)((int)puVar5 + 0x1a);
  uVar2 = *(undefined2 *)(puVar5 + 7);
  *(undefined2 *)((int)puVar5 + 0x1a) = param_2;
  *(undefined2 *)(puVar5 + 7) = param_3;
  uVar7 = ZEXT24(DAT_1070_0c24);
  DAT_1070_0c24 = &stack0xfff2;
  while( true ) {
    iVar4 = FUN_1060_2bd7(param_1);
    if ((char)iVar4 != '\0') break;
    FUN_1060_30c8(param_1);
  }
  uVar3 = (int)uVar7;
  FUN_1060_33b9(param_1);
  DAT_1070_0c24 = (undefined1 *)uVar3;
  *(undefined2 *)((int)puVar5 + 0x1a) = uVar1;
  *(undefined2 *)(puVar5 + 7) = uVar2;
  return;
}


