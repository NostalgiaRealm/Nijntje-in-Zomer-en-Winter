
/* ==== FUN_1050_433a @ 1050:433a ==== 
 * signature: undefined2 __stdcall16far FUN_1050_433a(undefined4 * param_1, undefined4 param_2)
 * body: 1050:433a-1050:43f8
 */

undefined2 __stdcall16far FUN_1050_433a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *local_8;
  int iStack_6;
  
  FUN_1050_626c(param_1);
  iVar7 = 0x1050;
  iVar1 = GETCAPTURE();
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == iVar7) {
    local_8 = (undefined4 *)0x0;
    iStack_6 = 0;
    if (((undefined4 *)DAT_1070_08f8 != (undefined4 *)0x0 || DAT_1070_08f8._2_2_ != 0) &&
       (param_1 ==
        (undefined4 *)
        CONCAT22(*(undefined2 *)((undefined4 *)DAT_1070_08f8 + 7),
                 (undefined4 *)*(undefined2 *)((int)(undefined4 *)DAT_1070_08f8 + 0x1a)))) {
      local_8 = (undefined4 *)DAT_1070_08f8;
      iStack_6 = DAT_1070_08f8._2_2_;
    }
  }
  else {
    puVar5 = FUN_1050_425b(param_1,'\0',*(int *)((int)param_2 + 4),*(int *)((int)param_2 + 6));
    iStack_6 = (int)((ulong)puVar5 >> 0x10);
    local_8 = (undefined4 *)puVar5;
  }
  bVar4 = local_8 != (undefined4 *)0x0 || iStack_6 != 0;
  uVar2 = 0;
  if (bVar4) {
    uVar6 = FUN_1050_246e((undefined4 *)CONCAT22(iStack_6,local_8));
    uVar2 = (undefined1)((ulong)uVar6 >> 8);
  }
  return CONCAT11(uVar2,bVar4);
}


