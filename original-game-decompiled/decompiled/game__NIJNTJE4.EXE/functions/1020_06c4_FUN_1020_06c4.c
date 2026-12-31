
/* ==== FUN_1020_06c4 @ 1020:06c4 ==== 
 * signature: undefined __stdcall16far FUN_1020_06c4(undefined4 * param_1)
 * body: 1020:06c4-1020:078d
 */

void __stdcall16far FUN_1020_06c4(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  cVar3 = FUN_1020_26f3(param_1);
  if (cVar3 == '\0') {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
    (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)((int)puVar4 + 0x22));
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
    (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(puVar4 + 9));
    if ((0 < *(int *)((int)puVar4 + 0xca)) && (*(char *)((int)puVar4 + 0x29) != '\0')) {
      uVar6 = TTimer_virtual_2c(&UNK_1038_06aa,'\x01',puVar4,uVar5);
      *(undefined2 *)((int)puVar4 + 0xd1) = (int)uVar6;
      *(undefined2 *)((int)puVar4 + 0xd3) = (int)((ulong)uVar6 >> 0x10);
      FUN_1038_15be(*(undefined4 *)((int)puVar4 + 0xd1));
      FUN_1038_159d(*(undefined4 *)((int)puVar4 + 0xd1),*(int *)((int)puVar4 + 0xca) * 10);
      *(undefined1 *)((int)puVar4 + 0xd5) = 1;
      *(undefined1 *)((int)puVar4 + 0xd6) = 1;
      FUN_1038_157c(*(undefined4 *)((int)puVar4 + 0xd1),'\x01');
    }
  }
  return;
}


