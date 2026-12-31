
/* ==== FUN_1030_3642 @ 1030:3642 ==== 
 * signature: undefined __stdcall16far FUN_1030_3642(undefined4 * param_1, char param_2)
 * body: 1030:3642-1030:3747
 */

void __stdcall16far FUN_1030_3642(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 local_202 [256];
  char local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (param_2 != *(char *)((int)puVar3 + 0xe9)) {
    if (param_2 != '\0') {
      if ((param_2 == '\x01') || (param_2 == '\x04')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      FUN_1040_240e(param_1,uVar2);
      if ((param_2 == '\x02') || (param_2 == '\x05')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)((int)puVar3 + 0xdb) = uVar2;
      uVar2 = (undefined1)unaff_SS;
      uVar7 = (undefined1)((uint)unaff_SS >> 8);
      if (((((*(byte *)(puVar3 + 6) & 1) != 0) &&
           (FUN_1050_1d53(param_1,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar2,local_102))),
           local_102[0] == '\0')) || ((*(byte *)(puVar3 + 6) & 1) == 0)) &&
         (*(int *)(param_2 * 2 + 0x310) != 0)) {
        puVar6 = local_202;
        FUN_1068_07eb(*(undefined2 *)(param_2 * 2 + 0x310),
                      (undefined1 *)CONCAT13(uVar7,CONCAT12(uVar2,puVar6)));
        FUN_1050_1d8c(param_1,(byte *)CONCAT13(uVar7,CONCAT12(uVar2,puVar6)));
      }
      *(undefined2 *)((int)puVar3 + 0xde) = *(undefined2 *)(param_2 * 2 + 0x326);
      puVar5 = (undefined4 *)FUN_1030_13e1(param_2);
      FUN_1030_1c71(puVar3[0x39],puVar5);
      unaff_CS = 0x1030;
      FUN_1030_384d(param_1,'\x02');
      *(undefined1 *)(puVar3 + 0x3c) = 0;
    }
    *(char *)((int)puVar3 + 0xe9) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(unaff_CS,puVar3,(char)((ulong)param_1 >> 0x10));
  }
  return;
}


