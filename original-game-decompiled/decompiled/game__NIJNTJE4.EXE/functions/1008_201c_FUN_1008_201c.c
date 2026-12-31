
/* ==== FUN_1008_201c @ 1008:201c ==== 
 * signature: undefined __stdcall16far FUN_1008_201c(undefined4 param_1, int param_2, int param_3)
 * body: 1008:201c-1008:2119
 */

void __stdcall16far FUN_1008_201c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x19e)) || (param_2 != *(int *)(iVar1 + 0x19c))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x19c),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19a)) || (param_2 != *(int *)(iVar1 + 0x198))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x198),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x192)) || (param_2 != *(int *)(iVar1 + 400))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 400),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x196)) || (param_2 != *(int *)(iVar1 + 0x194))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x194),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x186)) || (param_2 != *(int *)(iVar1 + 0x184))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x184),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x18a)) || (param_2 != *(int *)(iVar1 + 0x188))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x188),'\0');
  }
  return;
}


