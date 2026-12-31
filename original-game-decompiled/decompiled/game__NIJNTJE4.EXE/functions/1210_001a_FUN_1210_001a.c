
/* ==== FUN_1210_001a @ 1210:001a ==== 
 * signature: undefined __stdcall16near FUN_1210_001a(void)
 * body: 1210:001a-1210:0054
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1210_001a(void)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte in_AL;
  int in_BX;
  int iVar5;
  int unaff_SI;
  undefined2 unaff_DS;
  
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  pbVar1 = (byte *)(in_BX + unaff_SI);
  bVar4 = *pbVar1;
  *pbVar1 = *pbVar1 + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL + CARRY1(bVar4,in_AL);
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(undefined1 *)(in_BX + unaff_SI) = *(undefined1 *)(in_BX + unaff_SI);
  *(undefined1 *)(in_BX + unaff_SI) = *(undefined1 *)(in_BX + unaff_SI);
  pcVar2 = (char *)(in_BX + unaff_SI + 0x80);
  *pcVar2 = *pcVar2 + in_AL;
  *(undefined1 *)(in_BX + unaff_SI) = *(undefined1 *)(in_BX + unaff_SI);
  pcVar2 = (char *)(in_BX + unaff_SI + -0x8000);
  *pcVar2 = *pcVar2 + in_AL;
  pcVar2 = (char *)(in_BX + unaff_SI + 0x80);
  *pcVar2 = *pcVar2 + in_AL;
  puVar3 = (undefined1 *)(in_BX + unaff_SI + 0x80);
  *puVar3 = *puVar3;
  iVar5 = CONCAT11((char)((uint)in_BX >> 8) * '\x02',(char)in_BX);
  *(char *)(iVar5 + unaff_SI) = *(char *)(iVar5 + unaff_SI) + in_AL * '\x02';
  *(int *)(iVar5 + unaff_SI) = *(int *)(iVar5 + unaff_SI) + 1;
  *(char *)(iVar5 + unaff_SI) = *(char *)(iVar5 + unaff_SI) + in_AL * '\x02';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


