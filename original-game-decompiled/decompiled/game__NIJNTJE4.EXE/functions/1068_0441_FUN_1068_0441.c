
/* ==== FUN_1068_0441 @ 1068:0441 ==== 
 * signature: undefined __cdecl16far FUN_1068_0441(void)
 * body: 1068:0441-1068:0497
 */

void __cdecl16far FUN_1068_0441(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(DAT_1070_0b20,DAT_1070_0b1e);
  puVar1 = DAT_1070_0b1e + 1;
  DAT_1070_0c38 = DAT_1070_0b1e[2];
  DAT_1070_0c3a = DAT_1070_0b1e[3];
  pcVar2 = (code *)DAT_1070_0b1e[4];
  local_8 = DAT_1070_0b1e[5];
  DAT_1070_0b1e = (undefined2 *)*local_6;
  DAT_1070_0b20 = *puVar1;
  FUN_1068_25e6();
  (*pcVar2)((undefined2 *)&DAT_1070_1068);
  return;
}


