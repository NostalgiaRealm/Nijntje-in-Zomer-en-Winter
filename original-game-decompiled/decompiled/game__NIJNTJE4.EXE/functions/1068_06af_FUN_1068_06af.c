
/* ==== FUN_1068_06af @ 1068:06af ==== 
 * signature: undefined1 __stdcall16far FUN_1068_06af(byte * param_1)
 * body: 1068:06af-1068:0730
 */

undefined1 __stdcall16far FUN_1068_06af(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 0) && (bVar1 = ((byte *)param_1)[1], 0x40 < bVar1)) &&
     (((bVar1 < 0x5b || (bVar1 == 0x5f)) || ((0x60 < bVar1 && (bVar1 < 0x7b)))))) {
    if (*param_1 < 2) {
LAB_1068_0726:
      local_3 = 1;
    }
    else {
      for (local_6 = 2;
          (bVar1 = ((byte *)param_1)[local_6], 0x2f < bVar1 &&
          ((bVar1 < 0x3a ||
           ((0x40 < bVar1 &&
            (((bVar1 < 0x5b || (bVar1 == 0x5f)) || ((0x60 < bVar1 && (bVar1 < 0x7b))))))))));
          local_6 = local_6 + 1) {
        if (local_6 == *param_1) goto LAB_1068_0726;
      }
    }
  }
  return local_3;
}


