
/* ==== FUN_1058_6d38 @ 1058:6d38 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_6d38(undefined4 param_1)
 * body: 1058:6d38-1058:6e04
 */

undefined1 __stdcall16far FUN_1058_6d38(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  char local_4;
  undefined1 local_3;
  
  local_3 = 0;
  iVar3 = PEEKMESSAGE(unaff_CS,1,0,0,0,&local_16,unaff_SS);
  if (iVar3 != 0) {
    local_3 = 1;
    iVar3 = (int)param_1;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if (local_14 == 0x12) {
      *(undefined1 *)(iVar3 + 0x59) = 1;
    }
    else {
      local_4 = '\0';
      if (*(int *)(iVar3 + 0x6f) != 0) {
        (*(code *)*(undefined2 *)(iVar3 + 0x6d))
                  (0x13a0,*(undefined2 *)(iVar3 + 0x71),*(undefined2 *)(iVar3 + 0x73),&local_4);
      }
      uVar4 = FUN_1058_6cf8(param_1);
      if (((((char)uVar4 == '\0') && (local_4 == '\0')) &&
          (uVar5 = FUN_1058_6c06(param_1,(int *)CONCAT22(unaff_SS,&local_16)), (char)uVar5 == '\0'))
         && ((cVar1 = FUN_1058_6c6b(param_1,(int *)CONCAT22(unaff_SS,&local_16)), cVar1 == '\0' &&
             (bVar2 = FUN_1058_6bd6(param_1,(int *)CONCAT22(unaff_SS,&local_16)), !bVar2)))) {
        TRANSLATEMESSAGE();
        DISPATCHMESSAGE(0x13a0,&local_16);
      }
    }
  }
  return local_3;
}


