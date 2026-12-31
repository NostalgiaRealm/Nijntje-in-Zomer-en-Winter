
/* ==== TMediaPlayer_virtual_7c @ 1028:102f ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_7c(undefined4 * param_1)
 * body: 1028:102f-1028:10db
 */

void __stdcall16far TMediaPlayer_virtual_7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char local_5;
  int iVar6;
  
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined4 *)puVar2[0x36];
  uVar5 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar3 = (undefined4 *)puVar1;
  FUN_1048_174e(*(undefined4 *)((int)puVar3 + 0xf),'\x01');
  FUN_1048_13ac(*(undefined4 *)((int)puVar3 + 0xb),0xfff9,0xffff);
  FUN_1048_14c7(*(undefined4 *)((int)puVar3 + 0xb),1);
  FUN_1048_1db1(puVar1,*(undefined2 *)(puVar2 + 9),*(undefined2 *)((int)puVar2 + 0x22),0,0);
  iVar6 = 0;
  local_5 = '\0';
  while( true ) {
    if (*(char *)(puVar2 + local_5 * 4 + 0x37) != '\0') {
      FUN_1028_0c72(param_1,iVar6,local_5);
      iVar6 = iVar6 + *(int *)((int)puVar2 + 0x17f) + -1;
    }
    if (local_5 == '\b') break;
    local_5 = local_5 + '\x01';
  }
  return;
}


