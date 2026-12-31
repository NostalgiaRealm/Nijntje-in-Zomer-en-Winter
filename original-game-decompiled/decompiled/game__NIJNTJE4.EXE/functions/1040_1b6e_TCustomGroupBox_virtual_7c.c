
/* ==== TCustomGroupBox_virtual_7c @ 1040:1b6e ==== 
 * signature: byte * __stdcall16far TCustomGroupBox_virtual_7c(undefined4 * param_1)
 * body: 1040:1b6e-1040:1d25
 */

byte * __stdcall16far TCustomGroupBox_virtual_7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  byte local_212 [248];
  undefined2 local_11a [4];
  undefined4 *local_112;
  undefined2 uStack_110;
  int local_10e;
  byte local_10c [256];
  int local_c;
  int local_a;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined4 *)puVar3[0x36];
  uStack_110 = (undefined2)((ulong)puVar1 >> 0x10);
  local_112 = (undefined4 *)puVar1;
  FUN_1048_1f43(puVar1);
  local_4 = FUN_1048_1ef8((undefined4 *)CONCAT22(uStack_110,local_112),(undefined1 *)0x10481b6c);
  puVar8 = local_11a;
  uVar7 = unaff_SS;
  FUN_1060_0657(*(undefined2 *)(puVar3 + 9),*(undefined2 *)((int)puVar3 + 0x22),local_4 / 2 + -1,0,
                (undefined2 *)CONCAT22(unaff_SS,puVar8));
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),(undefined1 *)CONCAT22(uVar7,puVar8));
  if (*(char *)((int)puVar3 + 0xa5) == '\0') {
    FUN_1048_1656(*(undefined4 *)((int)local_112 + 0xf),0xfff9,0xffff);
  }
  else {
    local_c = local_c + 1;
    local_a = local_a + 1;
    FUN_1048_1656(*(undefined4 *)((int)local_112 + 0xf),0xffeb,0xffff);
    FUN_1048_1cbf((undefined4 *)CONCAT22(uStack_110,local_112),(int *)CONCAT22(unaff_SS,&local_c));
    OFFSETRECT(0x1048,0xffff,0xffff,&local_c);
    FUN_1048_1656(*(undefined4 *)((int)local_112 + 0xf),0xffef,0xffff);
  }
  FUN_1048_1cbf((undefined4 *)CONCAT22(uStack_110,local_112),(int *)CONCAT22(unaff_SS,&local_c));
  pbVar2 = local_10c;
  pbVar6 = local_212;
  uVar7 = unaff_SS;
  uVar9 = unaff_SS;
  FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar6));
  pbVar5 = FUN_1068_0a77((byte *)CONCAT22(uVar7,pbVar6),(byte *)CONCAT22(uVar9,pbVar2));
  pbVar2 = (byte *)pbVar5;
  if (local_10c[0] != 0) {
    pbVar2 = local_10c;
    pbVar6 = local_212;
    uVar7 = unaff_SS;
    uVar9 = unaff_SS;
    FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1068_0a77((byte *)CONCAT22(uVar7,pbVar6),(byte *)CONCAT22(uVar9,pbVar2));
    local_10e = FUN_1068_09b7((char *)CONCAT22(unaff_SS,local_10c));
    puVar8 = local_11a;
    uVar7 = unaff_SS;
    FUN_1060_0657(local_4,0,0,8,(undefined2 *)CONCAT22(unaff_SS,puVar8));
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),(undefined1 *)CONCAT22(uVar7,puVar8));
    FUN_1048_2058((undefined4 *)CONCAT22(uStack_110,local_112));
    DRAWTEXT(0x1048,0x420,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
    FUN_1048_1656(*(undefined4 *)((int)local_112 + 0xf),*(undefined2 *)(puVar3 + 0xe),
                  *(undefined2 *)((int)puVar3 + 0x3a));
    FUN_1048_2058((undefined4 *)CONCAT22(uStack_110,local_112));
    pbVar2 = (byte *)DRAWTEXT(0x1048,0x20,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
  }
  return pbVar2;
}


