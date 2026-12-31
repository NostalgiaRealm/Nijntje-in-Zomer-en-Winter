
/* ==== FUN_1038_22f9 @ 1038:22f9 ==== 
 * signature: uint __stdcall16far FUN_1038_22f9(byte * param_1)
 * body: 1038:22f9-1038:23fe
 */

uint __stdcall16far FUN_1038_22f9(byte *param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  byte *pbVar7;
  byte local_20a [256];
  uint local_10a;
  uint local_108;
  byte local_104;
  byte abStack_103 [255];
  uint local_4;
  
  pbVar5 = (byte *)param_1;
  local_104 = *param_1;
  pbVar1 = abStack_103;
  for (uVar4 = (uint)local_104; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar7 = pbVar1;
    pbVar1 = pbVar1 + 1;
    *pbVar7 = *pbVar5;
  }
  local_4 = 0;
  local_10a = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while (cVar2 = FUN_1038_22a6(&stack0xfffe,(byte *)0x10701040,0xff,
                                     (byte *)CONCAT22(unaff_SS,&local_104)), cVar2 != '\0') {
          local_10a = local_10a | 0x2000;
        }
        cVar2 = FUN_1038_22a6(&stack0xfffe,(byte *)CONCAT22(unaff_CS,(byte *)0x22f7),0xff,
                              (byte *)CONCAT22(unaff_SS,&local_104));
        if (cVar2 == '\0') break;
        local_10a = local_10a | 0x4000;
      }
      cVar2 = FUN_1038_22a6(&stack0xfffe,(byte *)0x10701048,0xff,
                            (byte *)CONCAT22(unaff_SS,&local_104));
      if (cVar2 == '\0') break;
      local_10a = local_10a | 0x4000;
    }
    cVar2 = FUN_1038_22a6(&stack0xfffe,(byte *)0x10701050,0xff,(byte *)CONCAT22(unaff_SS,&local_104)
                         );
    if (cVar2 == '\0') break;
    local_10a = local_10a | 0x8000;
  }
  if (local_104 != 0) {
    local_108 = 8;
    while( true ) {
      pbVar7 = (byte *)CONCAT22(unaff_SS,&local_104);
      pbVar5 = local_20a;
      uVar6 = unaff_SS;
      FUN_1038_206f(local_108,(byte *)CONCAT22(unaff_SS,pbVar5));
      iVar3 = FUN_1068_0627((byte *)CONCAT22(uVar6,pbVar5),pbVar7);
      if (iVar3 == 0) break;
      if (local_108 == 0x87) {
        return local_4;
      }
      local_108 = local_108 + 1;
    }
    local_4 = local_108 | local_10a;
  }
  return local_4;
}


