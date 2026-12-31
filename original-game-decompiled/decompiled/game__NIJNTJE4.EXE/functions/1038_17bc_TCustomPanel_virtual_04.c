
/* ==== TCustomPanel_virtual_04 @ 1038:17bc ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_04(undefined4 param_1, undefined4 * param_2)
 * body: 1038:17bc-1038:180e
 */

void __stdcall16far TCustomPanel_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)&DAT_1070_1068;
  iVar1 = FUN_1068_3c29(0x55c,(undefined1 *)&DAT_1070_1060,param_2);
  if ((char)iVar1 != '\0') {
    puVar2 = (undefined2 *)0x1050;
    TControl_virtual_04((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (puVar2,param_2,0,0,0,0,0,0x180f,0x1038,param_1,0x17b2,puVar2);
  return;
}


