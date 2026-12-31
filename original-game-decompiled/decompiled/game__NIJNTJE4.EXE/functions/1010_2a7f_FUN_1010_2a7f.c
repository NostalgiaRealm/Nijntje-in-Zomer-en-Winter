
/* ==== FUN_1010_2a7f @ 1010:2a7f ==== 
 * signature: int __stdcall16near FUN_1010_2a7f(int param_1, byte * param_2)
 * body: 1010:2a7f-1010:2acd
 */

int FUN_1010_2a7f(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  byte local_104 [254];
  undefined2 uStack_6;
  int iVar4;
  
  uStack_6 = 0x2a8a;
  FUN_1068_288e();
  pbVar3 = (byte *)param_2;
  local_104[0] = *param_2;
  pbVar1 = local_104;
  for (uVar2 = (uint)local_104[0]; pbVar1 = pbVar1 + 1, pbVar3 = pbVar3 + 1, uVar2 != 0;
      uVar2 = uVar2 - 1) {
    *pbVar1 = *pbVar3;
  }
  iVar4 = 0;
  for (; (param_1 <= (int)(uint)local_104[0] && (local_104[param_1] != 0x20)); param_1 = param_1 + 1
      ) {
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}


