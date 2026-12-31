
/* ==== FUN_1050_21b3 @ 1050:21b3 ==== 
 * signature: undefined __stdcall16far FUN_1050_21b3(undefined4 param_1, char param_2, char param_3)
 * body: 1050:21b3-1050:2236
 */

void __stdcall16far FUN_1050_21b3(undefined4 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 *puVar6;
  undefined2 local_12 [4];
  undefined1 local_a [8];
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 != '\0') || ((*(byte *)(iVar4 + 0x18) & 0x10) != 0)) {
    if (*(int *)(iVar4 + 0x1a) != 0 || *(int *)(iVar4 + 0x1c) != 0) {
      uVar2 = FUN_1050_64ad(*(undefined4 *)(iVar4 + 0x1a));
      if ((char)uVar2 != '\0') {
        puVar6 = (undefined2 *)CONCAT22(unaff_SS,local_12);
        FUN_1050_1803(param_1,puVar6);
        FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar6);
        uVar3 = FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar4 + 0x1a));
        if ((param_2 == '\0') &&
           ((*(byte *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x26) & 0x40) == 0)) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
        INVALIDATERECT(0x1050,uVar1,local_a,unaff_SS,uVar3);
      }
    }
  }
  return;
}


