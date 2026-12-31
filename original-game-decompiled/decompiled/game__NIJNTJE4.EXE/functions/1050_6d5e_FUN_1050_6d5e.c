
/* ==== FUN_1050_6d5e @ 1050:6d5e ==== 
 * signature: undefined __cdecl16near FUN_1050_6d5e(void)
 * body: 1050:6d5e-1050:6e95
 */

void __cdecl16near FUN_1050_6d5e(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 *local_6;
  
  if (DAT_1070_0c42 != 0) {
    uVar2 = 0x60;
    SETMESSAGEQUEUE();
    SETHANDLECOUNT(0x13a0,0xff,uVar2);
    _local_6 = (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x28);
    *_local_6 = 0x4343;
    *(undefined2 *)0x2a = 0x5450;
    *(undefined2 *)0x2c = 0;
    *(undefined2 *)&DAT_1070_002e = 0;
  }
  uVar1 = FUN_1068_0cce();
  DAT_1070_1062 = GLOBALADDATOM((undefined2 *)&DAT_1070_1068,(int)uVar1);
  FUN_1068_0cce();
  DAT_1070_1064 = GLOBALADDATOM();
  DAT_1070_107a = (undefined4 *)FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  FUN_1060_0fa7(DAT_1070_107a,4);
  DAT_1070_1082 = TScreen_virtual_2c(&UNK_1058_0cfb,'\x01',0,0);
  DAT_1070_107e = TApplication_virtual_2c(&UNK_1058_0d6e,'\x01',0,0);
  FUN_1058_7403(DAT_1070_107e,1);
  FUN_1068_0498(0x6d31,0x1050);
  FUN_1060_0a05(0xbd1,0x1050,0xc3b,0x1050,100,0x1050);
  return;
}


