
/* ==== FUN_1050_6391 @ 1050:6391 ==== 
 * signature: undefined __stdcall16far FUN_1050_6391(undefined4 param_1, int param_2)
 * body: 1050:6391-1050:6412
 */

void __stdcall16far FUN_1050_6391(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = FUN_1050_6359(param_1);
  if (-1 < iVar3) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a);
    iVar1 = *(int *)((int)uVar2 + 8);
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar1 <= param_2) {
      param_2 = iVar1 + -1;
    }
    if (param_2 != iVar3) {
      FUN_1060_0c63((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a),iVar3);
      FUN_1060_0e76((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a),iVar4,
                    uVar5,param_2);
    }
  }
  return;
}


