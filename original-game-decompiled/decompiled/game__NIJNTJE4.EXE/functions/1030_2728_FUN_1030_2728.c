
/* ==== FUN_1030_2728 @ 1030:2728 ==== 
 * signature: undefined __stdcall16far FUN_1030_2728(undefined4 param_1, char param_2, int param_3, int param_4, byte param_5, byte * param_6, int * param_7, undefined4 * param_8, undefined2 param_9, undefined1 * param_10)
 * body: 1030:2728-1030:27a6
 */

void __stdcall16far
FUN_1030_2728(undefined4 param_1,char param_2,int param_3,int param_4,byte param_5,byte *param_6,
             int *param_7,undefined4 *param_8,undefined2 param_9,undefined1 *param_10)

{
  undefined2 unaff_SS;
  int local_e [4];
  int local_6;
  int local_4;
  
  FUN_1030_23bf(param_1,(int *)CONCAT22(unaff_SS,local_e),(int *)CONCAT22(unaff_SS,&local_6),param_3
                ,param_4,param_5,param_6,param_7,(undefined4 *)CONCAT22(param_9,param_8));
  FUN_1030_224c(param_1,param_2,local_4,local_6,param_8,param_9);
  FUN_1030_22bb((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,
                (undefined1 *)CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_e))
                ,param_6,(undefined4 *)CONCAT22(param_9,param_8));
  FUN_1068_32c3(8,param_10,(undefined1 *)CONCAT22(unaff_SS,local_e));
  return;
}


