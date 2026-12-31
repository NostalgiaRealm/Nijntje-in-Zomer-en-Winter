
/* ==== FUN_1048_5ea5 @ 1048:5ea5 ==== 
 * signature: undefined __stdcall16far FUN_1048_5ea5(undefined4 param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1048:5ea5-1048:6024;1048:6039-1048:603c
 */

void __stdcall16far FUN_1048_5ea5(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined1 local_44 [4];
  undefined2 local_40;
  undefined2 local_3c;
  int local_38;
  int local_36;
  undefined1 local_1c [4];
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_10 [7];
  
  FUN_1048_5ae8(param_1);
  if (param_3 == 0 && param_4 == 0) {
    FUN_1048_5da3(param_1,0,0,0,0,0,0,0);
  }
  else {
    puVar2 = (undefined4 *)FUN_1068_3924(0x4f3,(undefined1 *)&DAT_1070_1060,'\x01');
    DAT_1070_0c24 = (undefined4 *)&stack0xffaa;
    FUN_1060_27d7(puVar2,param_3,param_4);
    FUN_1060_222c(param_2,param_3,param_4);
    (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
              ((undefined1 *)&DAT_1070_1060,puVar2,0xe,0,local_10);
    if (local_10[0] != 0x4d42) {
      FUN_1048_23e9();
    }
    (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
              ((undefined1 *)&DAT_1070_1060,puVar2,4,0,&param_3);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    puVar3 = (undefined4 *)puVar2;
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,puVar2,1,0xfffc,0xffff);
    if ((param_4 == 0) && (param_3 == 0xc)) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
                ((undefined1 *)&DAT_1070_1060,puVar2,0xc,0,local_1c);
      local_4c = local_16;
      local_4a = local_18;
      if ((local_14 == 1) && (local_12 == 1)) {
        local_4d = 1;
      }
      else {
        local_4d = 0;
      }
    }
    else if ((param_4 == 0) && (param_3 == 0x28)) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
                ((undefined1 *)&DAT_1070_1060,puVar2,0x28,0,local_44);
      local_4c = local_3c;
      local_4a = local_40;
      if ((local_38 == 1) && (local_36 == 1)) {
        local_4d = 1;
      }
      else {
        local_4d = 0;
      }
    }
    else {
      FUN_1048_23e9();
    }
    FUN_1060_21bf(puVar2);
    FUN_1048_5da3(param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_4d,local_4c,
                  local_4a,0,0);
    DAT_1070_0c24 = puVar3;
  }
  return;
}


