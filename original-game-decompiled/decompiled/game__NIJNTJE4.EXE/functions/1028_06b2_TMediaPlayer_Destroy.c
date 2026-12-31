
/* ==== TMediaPlayer_Destroy @ 1028:06b2 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_Destroy(undefined4 * param_1, char param_2)
 * body: 1028:06b2-1028:0706
 */

void __stdcall16far TMediaPlayer_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  
  local_6 = 0x6bd;
  FUN_1068_288e();
  if (*(int *)((int)(undefined4 *)param_1 + 0x1af) != 0) {
    MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,&local_6,unaff_SS,2,0,4);
  }
  FUN_1028_08f5(param_1);
  TCustomPanel_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


