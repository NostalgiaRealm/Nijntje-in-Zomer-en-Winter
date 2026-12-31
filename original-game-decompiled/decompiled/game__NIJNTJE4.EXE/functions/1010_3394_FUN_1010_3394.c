
/* ==== FUN_1010_3394 @ 1010:3394 ==== 
 * signature: undefined __stdcall16far FUN_1010_3394(undefined4 param_1, undefined1 * param_2, int param_3)
 * body: 1010:3394-1010:33e2
 */

void __stdcall16far FUN_1010_3394(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 unaff_SS;
  undefined1 local_26 [32];
  undefined2 uStack_6;
  
  uStack_6 = 0x339f;
  FUN_1068_288e();
  puVar5 = local_26;
  puVar4 = (undefined1 *)param_2;
  for (iVar3 = 0x24; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  if ((0 < param_3) && (param_3 < 0x51)) {
    FUN_1068_32c3(0x24,(undefined1 *)
                       CONCAT22((int)((ulong)param_1 >> 0x10),
                                (undefined1 *)((int)param_1 + param_3 * 0x24 + 0x6e)),
                  (undefined1 *)CONCAT22(unaff_SS,local_26));
  }
  return;
}


