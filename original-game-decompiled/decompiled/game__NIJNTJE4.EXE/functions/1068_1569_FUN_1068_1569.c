
/* ==== FUN_1068_1569 @ 1068:1569 ==== 
 * signature: undefined __stdcall16near FUN_1068_1569(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1068:1569-1068:16ef
 */

void FUN_1068_1569(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 local_15e [256];
  undefined4 local_5e;
  undefined2 local_5a;
  undefined2 local_58;
  byte local_56 [80];
  undefined4 *local_6;
  
  if (param_4 == 1) {
    local_6 = (undefined4 *)CONCAT22(DAT_1070_12f6,DAT_1070_12f4);
  }
  else if ((param_4 == 2) || ((3 < param_4 && (param_4 < 0xb)))) {
    local_6 = (undefined4 *)
              FUN_1068_13e0(*(undefined4 *)(param_4 * 6 + 0xbbe),'\x01',
                            *(undefined2 *)(param_4 * 6 + 0xbc2));
  }
  else if ((param_4 == 3) || ((10 < param_4 && (param_4 < 0x11)))) {
    local_5e = (undefined4 *)
               CONCAT22((undefined2 *)&DAT_1070_1070,(undefined4 *)(param_4 * 6 + 0xbbe));
    local_5a = param_2;
    local_58 = param_3;
    FUN_1068_115f((undefined2 *)CONCAT22(unaff_SS,&local_58),(byte *)CONCAT22(unaff_SS,local_56));
    uVar2 = (undefined1)((uint)unaff_SS >> 8);
    uVar1 = (undefined2)((ulong)local_5e >> 0x10);
    if (local_56[0] == 0) {
      FUN_1068_07eb(*(undefined2 *)((undefined4 *)local_5e + 1),
                    (undefined1 *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_15e)));
      local_6 = (undefined4 *)FUN_1068_1427(*local_5e,'\x01');
    }
    else {
      FUN_1068_07eb(*(undefined2 *)((undefined4 *)local_5e + 1),
                    (undefined1 *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_15e)));
      local_6 = (undefined4 *)FUN_1068_1427(*local_5e,'\x01');
    }
  }
  else {
    local_6 = (undefined4 *)FUN_1068_14d9();
  }
  FUN_1068_3041(param_3,local_6);
  return;
}


