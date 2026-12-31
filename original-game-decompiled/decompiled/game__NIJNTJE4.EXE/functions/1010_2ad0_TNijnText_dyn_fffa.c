
/* ==== TNijnText_dyn_fffa @ 1010:2ad0 ==== 
 * signature: undefined __stdcall16far TNijnText_dyn_fffa(undefined4 param_1, int param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1010:2ad0-1010:2ccc
 */

void __stdcall16far
TNijnText_dyn_fffa(undefined4 param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined1 local_5c [4];
  byte local_58 [21];
  byte local_43 [11];
  undefined1 local_38 [2];
  int local_36;
  int local_14;
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_6 = 0x2adb;
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TControl_dyn_fffa(param_1);
  if (((*(char *)(iVar3 + 0xbd5) != '\0') || (param_5 != '\0')) &&
     ((*(char *)(iVar3 + 0xbd6) != '\0' || (param_5 != '\x01')))) {
    FUN_1048_1f43(*(undefined4 *)(iVar3 + 0x8a));
    local_6 = 0;
    local_8 = 0;
    *(undefined2 *)(iVar3 + 0xddd) = 0xffff;
    *(undefined1 *)(iVar3 + 0xbdd) = 0;
    *(undefined1 *)(iVar3 + 0xcdd) = 0;
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x8e) + 0x10);
    local_12 = (*(code *)*puVar1)();
    local_12 = local_12 + -1;
    if (-1 < local_12) {
      local_e = 0;
      while( true ) {
        local_8 = local_6;
        iVar2 = FUN_1048_10eb(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x8a) + 7));
        local_6 = local_6 + (1 - iVar2);
        if ((local_8 < param_2) && (param_2 < local_6)) {
          local_a = 0;
          local_c = 0;
          local_14 = *(int *)(iVar3 + 0xbd2);
          if (0 < local_14) {
            iVar2 = 1;
            while( true ) {
              FUN_1010_335d(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_38));
              if (local_e + 1 == local_36) {
                FUN_1010_335d(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                puVar5 = (undefined2 *)0x1048;
                local_c = FUN_1048_1ead((undefined4 *)*(undefined4 *)(iVar3 + 0x8a),
                                        (byte *)CONCAT22(unaff_SS,local_58));
                local_c = local_c + local_a;
                if ((local_a < param_3) && (param_3 <= local_c)) {
                  *(int *)(iVar3 + 0xddd) = iVar2;
                  FUN_1010_335d(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                  FUN_1068_341e(0xff,(byte *)CONCAT22(uVar4,(byte *)(iVar3 + 0xbdd)),
                                (byte *)CONCAT22(unaff_SS,local_58));
                  FUN_1010_335d(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                  puVar5 = (undefined2 *)&DAT_1070_1068;
                  FUN_1068_341e(0xff,(byte *)CONCAT22(uVar4,(byte *)(iVar3 + 0xcdd)),
                                (byte *)CONCAT22(unaff_SS,local_43));
                }
                local_a = FUN_1048_1ead((undefined4 *)*(undefined4 *)(iVar3 + 0x8a),
                                        (undefined1 *)CONCAT22(puVar5,(undefined1 *)0x2ace));
                local_a = local_a + local_c;
              }
              if (iVar2 == local_14) break;
              iVar2 = iVar2 + 1;
            }
          }
        }
        if (local_e == local_12) break;
        local_e = local_e + 1;
      }
    }
  }
  return;
}


