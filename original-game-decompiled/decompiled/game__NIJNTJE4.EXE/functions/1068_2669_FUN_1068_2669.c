
/* ==== FUN_1068_2669 @ 1068:2669 ==== 
 * signature: undefined __cdecl16near FUN_1068_2669(void)
 * body: 1068:2669-1068:26d0
 */

void __cdecl16near FUN_1068_2669(void)

{
  uint in_AX;
  uint uVar1;
  undefined1 uVar2;
  
  if (in_AX != 0) {
    DAT_1070_12fc = in_AX;
    if (DAT_1070_0c4c != (code *)0x0 || DAT_1070_0c4e != 0) {
      (*DAT_1070_0c4c)();
    }
    do {
      uVar2 = in_AX < DAT_1070_0c62;
      if ((bool)uVar2) {
        FUN_1068_26eb();
        if (!(bool)uVar2) {
          return;
        }
        FUN_1068_26d1();
LAB_1068_26b0:
        if (!(bool)uVar2) {
          return;
        }
      }
      else {
        FUN_1068_26d1();
        if (!(bool)uVar2) {
          return;
        }
        if ((DAT_1070_0c62 != 0) &&
           (uVar2 = DAT_1070_12fc < DAT_1070_0c64 - 0xcU, DAT_1070_12fc <= DAT_1070_0c64 - 0xcU)) {
          FUN_1068_26eb();
          goto LAB_1068_26b0;
        }
      }
      uVar1 = 0;
      if (DAT_1070_0c50 != (code *)0x0 || DAT_1070_0c52 != 0) {
        uVar1 = (*DAT_1070_0c50)();
      }
      in_AX = DAT_1070_12fc;
    } while (1 < uVar1);
  }
  return;
}


