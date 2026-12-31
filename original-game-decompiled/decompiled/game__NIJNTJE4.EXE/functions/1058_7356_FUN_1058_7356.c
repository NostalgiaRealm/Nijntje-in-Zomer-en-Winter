
/* ==== FUN_1058_7356 @ 1058:7356 ==== 
 * signature: undefined __stdcall16far FUN_1058_7356(undefined4 param_1)
 * body: 1058:7356-1058:7402
 */

void __stdcall16far FUN_1058_7356(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x43) != 0 || *(int *)(iVar2 + 0x45) != 0) {
    GETCURSORPOS();
    local_a = FUN_1050_0e92('\x01',local_6,local_4);
    iVar1 = (int)((ulong)local_a >> 0x10);
    if (((undefined4 *)local_a != (undefined4 *)0x0 || iVar1 != 0) &&
       ((*(byte *)((undefined4 *)local_a + 6) & 0x10) != 0)) {
      local_a = (undefined4 *)0x0;
    }
    while( true ) {
      if ((((undefined4 *)local_a == (undefined4 *)0x0 && local_a._2_2_ == 0) ||
          (*(char *)((undefined4 *)local_a + 0x12) != '\0')) ||
         (*(int *)((int)(undefined4 *)local_a + 0x1a) == 0 &&
          *(int *)((undefined4 *)local_a + 7) == 0)) break;
      local_a = (undefined4 *)
                CONCAT22(*(undefined2 *)((undefined4 *)local_a + 7),
                         (undefined4 *)*(undefined2 *)((int)(undefined4 *)local_a + 0x1a));
    }
    if ((local_a._2_2_ == *(int *)(iVar2 + 0x37)) &&
       ((undefined4 *)local_a == (undefined4 *)*(int *)(iVar2 + 0x35))) {
      FUN_1058_74d8(param_1,local_6,local_4);
    }
  }
  FUN_1058_7827(param_1);
  return;
}


