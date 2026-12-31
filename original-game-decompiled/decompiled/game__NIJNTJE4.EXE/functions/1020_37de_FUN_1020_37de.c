
/* ==== FUN_1020_37de @ 1020:37de ==== 
 * signature: undefined __stdcall16far FUN_1020_37de(undefined4 param_1)
 * body: 1020:37de-1020:383f
 */

void __stdcall16far FUN_1020_37de(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 unaff_SS;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_5a;
  undefined1 local_56 [80];
  undefined2 uStack_6;
  
  uStack_6 = 0x37e9;
  FUN_1068_288e();
  GETPROFILESTRING((undefined2 *)&DAT_1070_1068,0x4f,local_56,unaff_SS,0xaf9,
                   (undefined2 *)&DAT_1070_1070,0xafa,(undefined2 *)&DAT_1070_1070,0xaf2);
  local_5a = local_56;
  pcVar3 = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_5a));
  pcVar1 = (char *)pcVar3;
  iVar5 = (int)((ulong)pcVar3 >> 0x10);
  pcVar3 = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_5a));
  pcVar2 = (char *)pcVar3;
  iVar4 = (int)((ulong)pcVar3 >> 0x10);
  pcVar3 = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_5a));
  FUN_1020_32f4(param_1,0,(char *)pcVar3,(int)((ulong)pcVar3 >> 0x10),pcVar2,iVar4,pcVar1,iVar5);
  return;
}


