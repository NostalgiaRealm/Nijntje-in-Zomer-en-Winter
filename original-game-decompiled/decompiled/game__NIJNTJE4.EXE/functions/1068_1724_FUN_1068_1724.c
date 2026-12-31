
/* ==== FUN_1068_1724 @ 1068:1724 ==== 
 * signature: undefined2 __cdecl16far FUN_1068_1724(undefined2 param_1, uint param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1068:1724-1068:17c5
 */

undefined2 __cdecl16far
FUN_1068_1724(undefined2 param_1,uint param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  char cVar1;
  undefined2 in_AX;
  int iVar2;
  undefined2 uVar3;
  undefined2 in_CX;
  undefined2 in_DX;
  
  if ((param_2 & 0x8000) == 0) {
    iVar2 = GETCURRENTTASK();
    if ((iVar2 != 0) && (iVar2 == *(int *)&DAT_1070_0bc2)) {
      if (0xe < param_2) {
        return in_CX;
      }
      if (*(char *)0xb16 == '\0') {
        if (param_2 == 1) {
          return in_CX;
        }
        if (param_2 == 3) {
          return in_CX;
        }
      }
      iVar2 = CONCAT11((char)(param_2 >> 8),*(undefined1 *)(ulong)((param_2 & 0xff) + 0x1714));
      if (iVar2 != 0) {
        if (*(int *)0xb12 == 0 && *(int *)0xb14 == 0) {
          if (*(int *)0xbc8 == 0) {
            *(int *)0xbc8 = *(int *)0xbc8 + 1;
            LOCK();
            UNLOCK();
            *(int *)0xbc8 = *(int *)0xbc8 + -1;
            uVar3 = FUN_1068_1569(param_3,param_4 + 1,param_5,iVar2);
            return uVar3;
          }
        }
        else {
          cVar1 = (*(code *)*(undefined2 *)0xb12)
                            ((undefined2 *)&DAT_1070_1068,param_4,param_5,param_2);
          if (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              return in_DX;
            }
            return in_CX;
          }
        }
        TERMINATEAPP((undefined2 *)&DAT_1070_1068,1);
        return in_DX;
      }
    }
    *(int *)0xbc8 = *(int *)0xbc8 + -1;
  }
  return in_CX;
}


