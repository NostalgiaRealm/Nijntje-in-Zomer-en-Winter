
/* ==== TfrmHelften_Label1Click @ 1000:38f9 ==== 
 * signature: undefined __stdcall16far TfrmHelften_Label1Click(undefined4 param_1)
 * body: 1000:38f9-1000:3951
 */

void __stdcall16far TfrmHelften_Label1Click(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x1e);
  uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x20);
  uVar5 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x22);
  uVar4 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x24);
  uVar3 = FUN_1048_1389(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x9c));
  FUN_1008_3bfe((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4,uVar5,uVar6,uVar7);
  return;
}


