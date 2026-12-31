
/* ==== TSpeedButton_virtual_54 @ 1030:299e ==== 
 * signature: undefined __stdcall16far TSpeedButton_virtual_54(undefined4 * param_1)
 * body: 1030:299e-1030:2ae3
 */

void __stdcall16far TSpeedButton_virtual_54(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined1 *puVar10;
  undefined1 local_11a [8];
  byte local_112 [240];
  undefined1 local_22 [8];
  undefined2 local_1a [8];
  int local_a [2];
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar2 + 0x2a) == '\0') && ((*(byte *)(puVar2 + 6) & 0x10) == 0)) {
    *(undefined1 *)(puVar2 + 0x27) = 1;
    *(undefined1 *)((int)puVar2 + 0x95) = 0;
  }
  else if (*(char *)(puVar2 + 0x27) == '\x01') {
    *(undefined1 *)(puVar2 + 0x27) = 0;
  }
  FUN_1048_1f43(*(undefined4 *)((int)puVar2 + 0x8a));
  puVar10 = (undefined1 *)CONCAT22(unaff_SS,local_22);
  puVar8 = (undefined4 *)
           CONCAT22(*(undefined2 *)(puVar2 + 0x23),(undefined4 *)*(undefined2 *)((int)puVar2 + 0x8a)
                   );
  puVar5 = (undefined2 *)CONCAT22(unaff_SS,local_1a);
  FUN_1060_0657(*(undefined2 *)(puVar2 + 9),*(undefined2 *)((int)puVar2 + 0x22),0,0,puVar5);
  if ((*(byte *)(puVar2 + 0x27) < 2) || (3 < *(byte *)(puVar2 + 0x27))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  FUN_1030_1153('\0',cVar1,'\0','\x01',1,(undefined1 *)puVar5,puVar8,puVar10);
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),puVar10);
  if (*(char *)(puVar2 + 0x27) == '\x03') {
    if (DAT_1070_0f64 == 0 && DAT_1070_0f66 == 0) {
      FUN_1030_27a7();
    }
    FUN_1048_15ff(*(undefined4 *)((int)*(undefined4 *)((int)puVar2 + 0x8a) + 0xf),DAT_1070_0f64,
                  DAT_1070_0f66);
    local_6 = local_6 + -1;
    local_4 = local_4 + -1;
    FUN_1048_1c74((undefined4 *)*(undefined4 *)((int)puVar2 + 0x8a),
                  (int *)CONCAT22(unaff_SS,local_a));
  }
  puVar10 = (undefined1 *)CONCAT22(unaff_SS,local_11a);
  uVar9 = *(undefined2 *)(puVar2 + 0x23);
  puVar7 = (undefined4 *)*(undefined2 *)((int)puVar2 + 0x8a);
  piVar6 = (int *)CONCAT22(unaff_SS,local_a);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_112);
  FUN_1050_1d53(param_1,pbVar4);
  FUN_1030_2728(puVar2[0x24],*(char *)(puVar2 + 0x27),*(int *)(puVar2 + 0x26),
                *(int *)((int)puVar2 + 0x9a),*(byte *)((int)puVar2 + 0x97),pbVar4,piVar6,puVar7,
                uVar9,puVar10);
  return;
}


