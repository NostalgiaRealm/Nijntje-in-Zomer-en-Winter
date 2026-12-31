
/* ==== TBitBtn_Destroy @ 1030:3122 ==== 
 * signature: undefined __stdcall16far TBitBtn_Destroy(undefined4 * param_1, char param_2)
 * body: 1030:3122-1030:315e
 */

void __stdcall16far TBitBtn_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0x39]);
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[0x38]);
  TGrouper_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


