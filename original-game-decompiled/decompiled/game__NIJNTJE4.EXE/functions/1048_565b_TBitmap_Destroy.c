
/* ==== TBitmap_Destroy @ 1048:565b ==== 
 * signature: undefined __stdcall16far TBitmap_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:565b-1048:5695
 */

void __stdcall16far TBitmap_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1048_526a((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x12));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


