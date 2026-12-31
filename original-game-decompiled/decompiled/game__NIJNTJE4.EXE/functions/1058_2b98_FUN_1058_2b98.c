
/* ==== FUN_1058_2b98 @ 1058:2b98 ==== 
 * signature: undefined __stdcall16far FUN_1058_2b98(undefined4 * param_1)
 * body: 1058:2b98-1058:2bfa
 */

void __stdcall16far FUN_1058_2b98(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = FUN_1050_626c(param_1);
  iVar3 = ISICONIC(0x1050,uVar2);
  if (iVar3 == 0) {
    uVar2 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
    iVar3 = (int)DAT_1070_107e;
    if ((param_1 ==
         (undefined4 *)
         CONCAT22(*(undefined2 *)(iVar3 + 0x22),(undefined4 *)*(undefined2 *)(iVar3 + 0x20))) &&
       (iVar3 = ISICONIC(0x13a0,*(undefined2 *)(iVar3 + 0x1a)), iVar3 != 0)) {
      INVALIDATERECT(0x13a0,1,0,0,*(undefined2 *)((int)DAT_1070_107e + 0x1a));
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x13a0,param_1);
  }
  return;
}


