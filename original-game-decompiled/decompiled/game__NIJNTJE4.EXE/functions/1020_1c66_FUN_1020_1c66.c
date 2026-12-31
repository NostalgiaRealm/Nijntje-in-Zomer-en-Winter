
/* ==== FUN_1020_1c66 @ 1020:1c66 ==== 
 * signature: undefined __stdcall16far FUN_1020_1c66(undefined4 * param_1)
 * body: 1020:1c66-1020:1d00
 */

void __stdcall16far FUN_1020_1c66(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1020_1d01(param_1);
  if (*(char *)(puVar1 + 0x32) == '\x14') {
    piVar6 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xa3));
    puVar3 = (undefined4 *)FUN_1048_5952(puVar1[0x31]);
    piVar5 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xa3));
    puVar4 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar1 + 0x9f));
    FUN_1048_1ae2(puVar4,piVar5,puVar3,piVar6);
    piVar6 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xb3));
    puVar3 = (undefined4 *)FUN_1048_5952(puVar1[0x31]);
    piVar5 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xb3));
    puVar4 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar1 + 0x9f));
    FUN_1048_1ae2(puVar4,piVar5,puVar3,piVar6);
  }
  return;
}


