
/* ==== FUN_1030_1153 @ 1030:1153 ==== 
 * signature: undefined __stdcall16far FUN_1030_1153(char param_1, char param_2, char param_3, char param_4, int param_5, undefined1 * param_6, undefined4 * param_7, undefined1 * param_8)
 * body: 1030:1153-1030:13e0
 */

void __stdcall16far
FUN_1030_1153(char param_1,char param_2,char param_3,char param_4,int param_5,undefined1 *param_6,
             undefined4 *param_7,undefined1 *param_8)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  char local_3;
  
  if (((param_4 == '\0') && (DAT_1070_1060 != '\0')) || (param_4 == '\x02')) {
    local_3 = '\x01';
  }
  else {
    local_3 = '\0';
  }
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),param_6);
  uVar1 = (undefined2)((ulong)param_7 >> 0x10);
  local_10 = param_7;
  if (local_3 == '\0') {
    FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)param_7 + 0xb),0xfff9,0xffff);
    FUN_1048_1656(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),0xfff0,0xffff);
    FUN_1048_174e(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\0');
    FUN_1048_1db1(local_10,local_6,local_8,local_a,local_c);
    if (param_3 != '\0') {
      FUN_1048_200e(local_10,0xfff0,-1,local_a,local_c);
      FUN_1048_200e(local_10,0xfff0,-1,local_6 + -1,local_c);
      FUN_1048_200e(local_10,0xfff0,-1,local_a,local_8 + -1);
      FUN_1048_200e(local_10,0xfff0,-1,local_6 + -1,local_8 + -1);
    }
    if (param_1 != '\0') {
      INFLATERECT(0x1048,0xffff,0xffff,(char)&local_c);
      FUN_1048_174e(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\x01');
      FUN_1048_1db1(local_10,local_6,local_8,local_a,local_c);
    }
    INFLATERECT(0x1048,0xffff,0xffff,&local_c);
    if (param_2 == '\0') {
      FUN_1038_0eed(param_5);
    }
    else {
      FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0xffef,0xffff);
      local_1c = FUN_1060_063d(local_6 + -1,local_c);
      local_18 = FUN_1060_063d(local_a,local_c);
      local_14 = FUN_1060_063d(local_a,local_8);
      FUN_1048_1d70(local_10,2,(undefined4 *)CONCAT22(unaff_SS,&local_1c));
    }
  }
  else {
    FUN_1048_1656(*(undefined4 *)((int)(undefined4 *)param_7 + 0xf),0xfff0,0xffff);
    FUN_1048_174e(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\0');
    FUN_1048_1c74(local_10,CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_c)));
    if (param_2 == '\0') {
      FUN_1038_0eed(1);
      FUN_1038_0eed(1);
    }
    else {
      FUN_1038_0eed(1);
      FUN_1038_0eed(1);
    }
  }
  FUN_1068_32c3(8,param_8,param_6);
  INFLATERECT((undefined2 *)&DAT_1070_1068,-param_5,-param_5,(undefined1 *)param_8);
  if (param_2 != '\0') {
    OFFSETRECT(0x13a0,1,1,(undefined1 *)param_8);
  }
  return;
}


