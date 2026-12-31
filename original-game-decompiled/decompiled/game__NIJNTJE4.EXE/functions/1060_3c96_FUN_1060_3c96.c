
/* ==== FUN_1060_3c96 @ 1060:3c96 ==== 
 * signature: undefined __stdcall16far FUN_1060_3c96(undefined4 param_1, byte * param_2)
 * body: 1060:3c96-1060:3cda
 */

void __stdcall16far FUN_1060_3c96(undefined4 param_1,byte *param_2)

{
  FUN_1060_2a96(param_1,'\x06');
  FUN_1060_2de3(param_1,1,0,param_2);
  FUN_1060_2de3(param_1,(uint)*param_2,0,
                (undefined1 *)
                CONCAT13((char)((ulong)param_2 >> 0x18),
                         CONCAT12((char)((ulong)param_2 >> 0x10),(byte *)param_2 + 1)));
  return;
}


