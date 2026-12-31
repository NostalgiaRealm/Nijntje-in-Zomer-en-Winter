
/* ==== FUN_1020_0f6e @ 1020:0f6e ==== 
 * signature: undefined __stdcall16far FUN_1020_0f6e(undefined4 * param_1)
 * body: 1020:0f6e-1020:107e
 */

void __stdcall16far FUN_1020_0f6e(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  cVar1 = *(char *)(puVar2 + 0x32);
  if (cVar1 == '\x01') {
    piVar7 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1048_5952(puVar2[0x31]);
    piVar6 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xab));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
    FUN_1020_107f(param_1);
  }
  else if (cVar1 == '\x02') {
    piVar7 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xab));
    puVar4 = (undefined4 *)FUN_1048_5952(puVar2[0x31]);
    piVar6 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xa3));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
    FUN_1020_107f(param_1);
  }
  else if (cVar1 == '\x03') {
    piVar7 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1048_5952(puVar2[0x31]);
    piVar6 = (int *)CONCAT22(uVar3,(int *)((int)puVar2 + 0xab));
    puVar5 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar2 + 0x9f));
    FUN_1048_1ae2(puVar5,piVar6,puVar4,piVar7);
    FUN_1020_107f(param_1);
  }
  return;
}


