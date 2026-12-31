
/* ==== TForm_msg_0f05 @ 1058:4fa6 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f05(undefined4 param_1, undefined4 param_2)
 * body: 1058:4fa6-1058:5080
 */

void __stdcall16far TForm_msg_0f05(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar2 = *(int *)(iVar3 + 2);
  iVar4 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 9) {
    uVar8 = CONCAT22(0x11,unaff_CS);
    iVar2 = GETKEYSTATE();
    if (-1 < iVar2) {
      puVar7 = (undefined4 *)0x1013a0;
      iVar2 = GETKEYSTATE(0x13a0,0x10,*(undefined2 *)(iVar4 + 0xe4),*(undefined2 *)(iVar4 + 0xe6),
                          uVar8);
      FUN_1050_6781(param_1,'\x01',-1 < iVar2,puVar7);
      *(undefined2 *)(iVar3 + 8) = 1;
      *(undefined2 *)(iVar3 + 10) = 0;
      return;
    }
  }
  else if ((((iVar2 == 0x25) || (iVar2 == 0x27)) || (iVar2 == 0x26)) || (iVar2 == 0x28)) {
    if (*(int *)(iVar4 + 0xe4) == 0 && *(int *)(iVar4 + 0xe6) == 0) {
      return;
    }
    if ((*(int *)(iVar3 + 2) == 0x27) || (*(int *)(iVar3 + 2) == 0x28)) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    FUN_1050_6781(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0xe4) + 0x1a),'\0',cVar1,
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar4 + 0xe6),(undefined4 *)*(undefined2 *)(iVar4 + 0xe4)
                          ));
    *(undefined2 *)(iVar3 + 8) = 1;
    *(undefined2 *)(iVar3 + 10) = 0;
    return;
  }
  TWinControl_msg_0f05(param_1,param_2);
  return;
}


