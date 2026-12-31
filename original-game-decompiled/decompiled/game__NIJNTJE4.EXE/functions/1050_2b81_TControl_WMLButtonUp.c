
/* ==== TControl_WMLButtonUp @ 1050:2b81 ==== 
 * signature: undefined __stdcall16far TControl_WMLButtonUp(undefined4 * param_1)
 * body: 1050:2b81-1050:2bff
 */

void __stdcall16far TControl_WMLButtonUp(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if ((*(byte *)((int)puVar3 + 0x26) & 2) != 0) {
    unaff_CS = 0x1050;
    FUN_1050_1fb3(param_1,'\0');
  }
  if ((*(byte *)(puVar3 + 10) & 2) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xfd;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(unaff_CS,param_1,local_a);
    iVar2 = PTINRECT();
    if (iVar2 != 0) {
      FUN_1068_3a3e();
    }
  }
  FUN_1050_2b4a();
  return;
}


