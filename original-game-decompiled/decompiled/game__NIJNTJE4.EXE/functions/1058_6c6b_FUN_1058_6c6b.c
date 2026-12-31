
/* ==== FUN_1058_6c6b @ 1058:6c6b ==== 
 * signature: undefined1 __stdcall16far FUN_1058_6c6b(undefined4 param_1, int * param_2)
 * body: 1058:6c6b-1058:6cf7
 */

undefined1 __stdcall16far FUN_1058_6c6b(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined1 local_3;
  
  local_3 = 0;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if ((0xff < (uint)piVar2[1]) && ((uint)piVar2[1] < 0x109)) {
    uVar5 = 0x13a0;
    iVar1 = GETCAPTURE();
    if (iVar1 == 0) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      iVar1 = (int)param_1;
      if ((*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0) &&
         (*param_2 == *(int *)((int)*(undefined4 *)(iVar1 + 0x20) + 0x10e))) {
        uVar5 = 0x1050;
        FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar1 + 0x20));
      }
      lVar6 = SENDMESSAGE(uVar5,piVar2[3],piVar2[4],piVar2[2],piVar2[1] + 0x2000);
      if (lVar6 != 0) {
        local_3 = 1;
      }
    }
  }
  return local_3;
}


