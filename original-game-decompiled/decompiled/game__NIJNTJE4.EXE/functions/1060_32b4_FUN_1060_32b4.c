
/* ==== FUN_1060_32b4 @ 1060:32b4 ==== 
 * signature: undefined __stdcall16far FUN_1060_32b4(undefined4 param_1, byte * param_2)
 * body: 1060:32b4-1060:332a
 */

void __stdcall16far FUN_1060_32b4(undefined4 param_1,byte *param_2)

{
  char cVar1;
  
  cVar1 = FUN_1060_3cdb(param_1);
  if (cVar1 == '\a') {
    FUN_1060_2de3(param_1,1,0,param_2);
    FUN_1060_2de3(param_1,(uint)*param_2,0,
                  (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  }
  else if (cVar1 == '\b') {
    FUN_1068_341e(0xff,param_2,&UNK_1060_32a9);
  }
  else if (cVar1 == '\t') {
    FUN_1068_341e(0xff,param_2,&UNK_1060_32af);
  }
  return;
}


