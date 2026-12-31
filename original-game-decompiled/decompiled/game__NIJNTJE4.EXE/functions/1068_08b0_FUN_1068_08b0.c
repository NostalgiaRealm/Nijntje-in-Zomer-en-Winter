
/* ==== FUN_1068_08b0 @ 1068:08b0 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_08b0(byte * param_1, undefined2 param_2)
 * body: 1068:08b0-1068:08e5
 */

undefined4 __stdcall16far FUN_1068_08b0(byte *param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  bool bVar2;
  undefined2 local_6c;
  undefined2 local_6a;
  byte local_52 [80];
  
  FUN_1068_083b((byte *)CONCAT22(param_2,param_1),local_52,unaff_SS);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar2) {
    local_6c = 0xffff;
    local_6a = 0xffff;
  }
  return CONCAT22(local_6a,local_6c);
}


