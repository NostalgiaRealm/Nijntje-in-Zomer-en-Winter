
/* ==== FUN_1000_20e2 @ 1000:20e2 ==== 
 * signature: undefined __stdcall16far FUN_1000_20e2(undefined4 param_1, int param_2, int param_3)
 * body: 1000:20e2-1000:2257
 */

void __stdcall16far FUN_1000_20e2(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x196)) || (param_2 != *(int *)(iVar1 + 0x194))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x194),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19a)) || (param_2 != *(int *)(iVar1 + 0x198))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x198),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19e)) || (param_2 != *(int *)(iVar1 + 0x19c))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x19c),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x1a2)) || (param_2 != *(int *)(iVar1 + 0x1a0))) {
    FUN_1010_385b((undefined4 *)*(undefined4 *)(iVar1 + 0x1a0),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x182)) || (param_2 != *(int *)(iVar1 + 0x180))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x180),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x186)) || (param_2 != *(int *)(iVar1 + 0x184))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x184),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x18a)) || (param_2 != *(int *)(iVar1 + 0x188))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x188),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x18e)) || (param_2 != *(int *)(iVar1 + 0x18c))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 0x18c),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x192)) || (param_2 != *(int *)(iVar1 + 400))) {
    FUN_1020_0598((undefined4 *)*(undefined4 *)(iVar1 + 400),'\0');
  }
  return;
}


