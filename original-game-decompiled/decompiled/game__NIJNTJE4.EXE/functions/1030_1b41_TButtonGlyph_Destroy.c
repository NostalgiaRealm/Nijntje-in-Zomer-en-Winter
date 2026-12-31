
/* ==== TButtonGlyph_Destroy @ 1030:1b41 ==== 
 * signature: undefined __stdcall16far TButtonGlyph_Destroy(undefined4 * param_1, char param_2)
 * body: 1030:1b41-1030:1ba0
 */

void __stdcall16far TButtonGlyph_Destroy(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  FUN_1068_3953((undefined4 *)((undefined4 *)param_1)[1]);
  FUN_1030_1ba1(param_1);
  if (DAT_1070_0f60._2_2_ != 0) {
    uVar1 = FUN_1030_1a61(DAT_1070_0f60);
    if ((char)uVar1 != '\0') {
      FUN_1068_3953(DAT_1070_0f60);
      DAT_1070_0f60 = (undefined4 *)0x0;
    }
  }
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


