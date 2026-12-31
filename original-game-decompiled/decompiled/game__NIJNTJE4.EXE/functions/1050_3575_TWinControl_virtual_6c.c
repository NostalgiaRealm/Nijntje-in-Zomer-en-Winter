
/* ==== TWinControl_virtual_6c @ 1050:3575 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_6c(void)
 * body: 1050:3575-1050:35d0
 */

void __stdcall16far TWinControl_virtual_6c(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_1050_351d((int)&stack0xfffe);
  if ((char)uVar1 == '\0') {
    FUN_1050_35dc();
    return;
  }
  puVar2 = (undefined4 *)FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  uVar1 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xfff2;
  FUN_1050_339a((int)&stack0xfffe,'\x01');
  FUN_1050_339a((int)&stack0xfffe,'\x02');
  FUN_1050_339a((int)&stack0xfffe,'\x03');
  FUN_1050_339a((int)&stack0xfffe,'\x04');
  FUN_1050_339a((int)&stack0xfffe,'\x05');
  DAT_1070_0c24 = (undefined1 *)uVar1;
  FUN_1068_3953(puVar2);
  return;
}


