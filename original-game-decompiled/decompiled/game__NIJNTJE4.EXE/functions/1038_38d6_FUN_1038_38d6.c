
/* ==== FUN_1038_38d6 @ 1038:38d6 ==== 
 * signature: undefined __stdcall16far FUN_1038_38d6(undefined4 param_1, char param_2)
 * body: 1038:38d6-1038:3908
 */

void __stdcall16far FUN_1038_38d6(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x2a) != param_2) &&
     (*(char *)(iVar1 + 0x2a) = param_2, *(int *)(iVar1 + 0x1e) != 0)) {
    SENDMESSAGE(unaff_CS,0,0,0,0xf15);
  }
  return;
}


