
/* ==== TMediaPlayer_virtual_2c @ 1028:05ae ==== 
 * signature: undefined4 * __stdcall16far TMediaPlayer_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1028:05ae-1028:06b1
 */

undefined4 * __stdcall16far
TMediaPlayer_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_c;
  char cVar3;
  
  FUN_1068_288e();
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TCustomControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)((int)puVar1 + 0x26) = *(uint *)((int)puVar1 + 0x26) | 0x40;
  FUN_1028_0738(param_1);
  *(undefined2 *)(puVar1 + 0x5b) = 0x1ff;
  *(undefined2 *)((int)puVar1 + 0x16e) = 0x1ff;
  *(undefined2 *)(puVar1 + 0x5c) = 0x1ff;
  cVar3 = '\0';
  while( true ) {
    *(undefined1 *)(puVar1 + cVar3 * 4 + 0x37) = 1;
    *(undefined1 *)((int)puVar1 + cVar3 * 0x10 + 0xdd) = 1;
    *(undefined1 *)((int)puVar1 + cVar3 * 0x10 + 0xde) = 1;
    *(undefined1 *)((int)puVar1 + cVar3 * 0x10 + 0xdf) = 0;
    if (cVar3 == '\b') break;
    cVar3 = cVar3 + '\x01';
  }
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  *(undefined1 *)((int)puVar1 + 0x19d) = 0;
  *(undefined1 *)((int)puVar1 + 0x2cb) = 1;
  *(undefined1 *)(puVar1 + 0xb3) = 0;
  *(undefined1 *)((int)puVar1 + 0x2cd) = 1;
  *(undefined1 *)((int)puVar1 + 0x1b1) = 0;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_c;
  }
  return param_1;
}


