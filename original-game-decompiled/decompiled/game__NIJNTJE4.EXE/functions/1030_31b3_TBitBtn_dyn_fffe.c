
/* ==== TBitBtn_dyn_fffe @ 1030:31b3 ==== 
 * signature: undefined __stdcall16far TBitBtn_dyn_fffe(undefined4 param_1)
 * body: 1030:31b3-1030:3269
 */

void __stdcall16far TBitBtn_dyn_fffe(long param_1)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  int local_a;
  undefined2 uStack_8;
  
  cVar1 = *(char *)((int)param_1 + 0xe9);
  if (cVar1 == '\x06') {
    puVar3 = (undefined4 *)FUN_1058_170f(param_1);
    if ((undefined4 *)puVar3 == (undefined4 *)0x0 && (int)((ulong)puVar3 >> 0x10) == 0) {
      TButton_dyn_fffe(param_1);
    }
    else {
      FUN_1058_54a6(puVar3);
    }
  }
  else {
    lVar2 = param_1;
    if (cVar1 == '\x03') {
      while( true ) {
        uStack_8 = (undefined2)((ulong)lVar2 >> 0x10);
        local_a = (int)lVar2;
        if ((lVar2 == 0) || (*(int *)(local_a + 0xac) != 0 || *(int *)(local_a + 0xae) != 0)) break;
        lVar2 = CONCAT22(*(undefined2 *)(local_a + 0x1c),*(undefined2 *)(local_a + 0x1a));
      }
      if (lVar2 == 0) {
        TButton_dyn_fffe(param_1);
      }
      else {
        FUN_1058_7294(DAT_1070_107e,*(undefined2 *)(local_a + 0xac),*(undefined2 *)(local_a + 0xae))
        ;
      }
    }
    else {
      TButton_dyn_fffe(param_1);
    }
  }
  return;
}


