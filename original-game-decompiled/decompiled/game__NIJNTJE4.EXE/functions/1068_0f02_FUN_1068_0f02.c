
/* ==== FUN_1068_0f02 @ 1068:0f02 ==== 
 * signature: undefined __cdecl16far FUN_1068_0f02(void)
 * body: 1068:0f02-1068:1116
 */

void __cdecl16far FUN_1068_0f02(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_112);
  FUN_1068_0d86((byte *)CONCAT13((char)((uint)unaff_CS >> 8),CONCAT12((char)unaff_CS,0xed1)),0xb27,
                (undefined2 *)&DAT_1070_1070,0xb22,(undefined2 *)&DAT_1070_1070,pbVar6);
  FUN_1068_341e(7,(byte *)0x107010ac,pbVar6);
  DAT_1070_10b4 =
       GETPROFILEINT((undefined2 *)&DAT_1070_1068,0,0xb31,(undefined2 *)&DAT_1070_1070,0xb22);
  DAT_1070_10b5 = GETPROFILEINT(0xa0,0,0x3b,(undefined2 *)&DAT_1070_1070,0xb22);
  DAT_1070_10b6 = FUN_1068_0dc3(0x2c,0xb44,(undefined2 *)&DAT_1070_1070,0xb22);
  DAT_1070_10b7 = FUN_1068_0dc3(0x2e,0xb4e,(undefined2 *)&DAT_1070_1070,0xb22);
  DAT_1070_10b8 = GETPROFILEINT(0x68,2,0xb57,0x70,0xb22);
  DAT_1070_10b9 = FUN_1068_0dc3(0x2f,0xb63,(undefined2 *)&DAT_1070_1070,0xb22);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1068_0d86(&UNK_1068_0ed2,0xb69,(undefined2 *)&DAT_1070_1070,0xb22,(undefined2 *)&DAT_1070_1070
                ,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_341e(0xf,(byte *)0x107010ba,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1068_0d86(&UNK_1068_0ed9,0xb74,(undefined2 *)&DAT_1070_1070,0xb22,(undefined2 *)&DAT_1070_1070
                ,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_341e(0x1f,(byte *)0x107010ca,(byte *)CONCAT22(uVar4,pbVar5));
  DAT_1070_10ea = FUN_1068_0dc3(0x3a,0xb7e,(undefined2 *)&DAT_1070_1070,0xb22);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1068_0d86(&UNK_1068_0ee6,0xb84,(undefined2 *)&DAT_1070_1070,0xb22,(undefined2 *)&DAT_1070_1070
                ,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_341e(7,(byte *)0x107010ec,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1068_0d86(&UNK_1068_0ee9,0xb8a,(undefined2 *)&DAT_1070_1070,0xb22,(undefined2 *)&DAT_1070_1070
                ,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_341e(7,(byte *)0x107010f4,(byte *)CONCAT22(uVar4,pbVar5));
  iVar1 = GETPROFILEINT(0x68,0,0x90,(undefined2 *)&DAT_1070_1070,0x22);
  uVar2 = (undefined1)unaff_SS;
  uVar3 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar1 == 0) {
    FUN_1068_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13a00eec);
  }
  else {
    FUN_1068_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13a00eee);
  }
  iVar1 = GETPROFILEINT();
  if (iVar1 == 0) {
    FUN_1068_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)0x13a00ef1);
  }
  else {
    local_12[0] = 0;
  }
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1068_3404((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_3483((byte *)0x10680ef7,(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1068_3483((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1068_341e(0xf,(byte *)0x107010fc,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  FUN_1068_3404((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_3483((byte *)0x10680efb,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_3483((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1068_341e(0x1f,(byte *)0x1070110c,(byte *)CONCAT22(unaff_SS,pbVar5));
  return;
}


