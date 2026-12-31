
/* ==== TControl_Destroy @ 1050:1458 ==== 
 * signature: undefined __stdcall16far TControl_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:1458-1050:14c5
 */

void __stdcall16far TControl_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  FUN_1058_625c(DAT_1070_107e,(int)(undefined4 *)param_1,param_1._2_2_);
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0xd]);
  FUN_1068_0c4e(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32),
                         *(undefined2 *)((undefined4 *)param_1 + 0xc)));
  FUN_1068_0548((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x46),
                                 *(char **)((undefined4 *)param_1 + 0x11)));
  puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1,0,0);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


