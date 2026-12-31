
/* ==== FUN_1060_4f68 @ 1060:4f68 ==== 
 * signature: ulong __stdcall16far FUN_1060_4f68(undefined4 param_1, int param_2)
 * body: 1060:4f68-1060:4f9e
 */

ulong __stdcall16far FUN_1060_4f68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x12) == 0) {
    FUN_1060_0bb1(0xf00b);
    uVar3 = CONCAT22(local_4,local_6);
  }
  else {
    uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 0x10),param_2);
  }
  return uVar3;
}


