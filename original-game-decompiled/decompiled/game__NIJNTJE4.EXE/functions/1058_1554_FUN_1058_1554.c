
/* ==== FUN_1058_1554 @ 1058:1554 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_1554(void)
 * body: 1058:1554-1058:15d2
 */

undefined2 __stdcall16far FUN_1058_1554(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined1 local_1e [26];
  undefined2 local_4;
  
  DAT_1070_0a18 = DAT_1070_0c58;
  puVar4 = DAT_1070_0a26;
  iVar1 = GETCLASSINFO(unaff_CS,local_1e,unaff_SS,DAT_1070_0a24,DAT_1070_0a26);
  if (iVar1 == 0) {
    puVar4 = (undefined2 *)&DAT_1070_1070;
    REGISTERCLASS(0x13a0,0xa0e);
  }
  local_4 = CREATEWINDOW(0x13a0,0,0,DAT_1070_0c58,0,0,0,0,0,0,0,0,0xa36,(undefined2 *)&DAT_1070_1070
                         ,DAT_1070_0a24,DAT_1070_0a26,puVar4);
  uVar3 = 0xfffc;
  puVar2 = FUN_1058_13f0();
  SETWINDOWLONG((undefined4 *)&DAT_1070_1058,puVar2,uVar3);
  return local_4;
}


