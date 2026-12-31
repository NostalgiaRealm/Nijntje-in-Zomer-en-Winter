
/* ==== FUN_1030_08ca @ 1030:08ca ==== 
 * signature: undefined __cdecl16near FUN_1030_08ca(void)
 * body: 1030:08ca-1030:096b
 */

void __cdecl16near FUN_1030_08ca(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  DAT_1070_0f2c = REGISTERWINDOWMESSAGE(unaff_CS,0x25c);
  DAT_1070_0f2e = REGISTERWINDOWMESSAGE(0x13a0,0x269);
  uVar1 = FUN_1068_3924(0x22,0x1030,'\x01');
  DAT_1070_0f32 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1070_0f30 = (undefined2)uVar1;
  uVar1 = FUN_1068_0cce();
  DAT_1070_01ce = GLOBALADDATOM((undefined2 *)&DAT_1070_1068,(int)uVar1);
  uVar1 = FUN_1068_0cce();
  DAT_1070_01cc = GLOBALADDATOM((undefined2 *)&DAT_1070_1068,(int)uVar1);
  FUN_1068_0498(0x89f,0x1030);
  return;
}


