
/* ==== FUN_1058_0fbb @ 1058:0fbb ==== 
 * signature: undefined __stdcall16far FUN_1058_0fbb(undefined2 * param_1, int param_2)
 * body: 1058:0fbb-1058:104d
 */

void __stdcall16far FUN_1058_0fbb(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *unaff_CS;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
  iVar3 = (int)DAT_1070_107e;
  if ((*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) &&
     (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10),
     iVar4 = (int)*(undefined4 *)(iVar3 + 0x20),
     *(int *)(iVar4 + 0x11a) != 0 || *(int *)(iVar4 + 0x11c) != 0)) {
    puVar2 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x20) + 0x11a) + 0x18
             );
    (*(code *)*puVar2)();
  }
  while (param_1 != (undefined2 *)0x0 || param_2 != 0) {
    local_6 = (undefined2 *)CONCAT22(param_2,param_1);
    iVar3 = ISWINDOW(unaff_CS,param_1[2]);
    if (iVar3 != 0) {
      ENABLEWINDOW(0x13a0,1);
    }
    puVar1 = (undefined2 *)*local_6;
    param_2 = param_1[1];
    unaff_CS = (undefined2 *)&DAT_1070_1068;
    FUN_1068_25e6();
    param_1 = puVar1;
  }
  return;
}


