
/* ==== TFont_Destroy @ 1048:0eec ==== 
 * signature: undefined __stdcall16far TFont_Destroy(undefined4 param_1, char param_2)
 * body: 1048:0eec-1048:0f13
 */

void __stdcall16far TFont_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1048_0b21(DAT_1070_0f74,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                         (undefined2 *)*(undefined2 *)((int)param_1 + 0xc)));
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


