
/* ==== THotImage_virtual_54 @ 1010:38bb ==== 
 * signature: undefined __stdcall16far THotImage_virtual_54(undefined4 param_1)
 * body: 1010:38bb-1010:3a0c
 */

void __stdcall16far THotImage_virtual_54(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TPaintBox_virtual_54(param_1);
  if (*(int *)(iVar1 + 0xa2) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xa0) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0xa0);
    FUN_1048_1b6d((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar2 + 6),(undefined4 *)*(undefined2 *)(iVar2 + 4)),0,0)
    ;
  }
  if (*(char *)(iVar1 + 0x97) == '\0') {
    FUN_1048_1f60(*(undefined4 *)(iVar1 + 0x8a));
    FUN_1048_1d47(*(undefined4 *)(iVar1 + 0x8a),0,0);
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),*(undefined2 *)(iVar1 + 0x22),0);
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),*(undefined2 *)(iVar1 + 0x22),
                  *(undefined2 *)(iVar1 + 0x24));
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),0,*(undefined2 *)(iVar1 + 0x24));
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),0,0);
  }
  else {
    FUN_1048_1f60(*(undefined4 *)(iVar1 + 0x8a));
    FUN_1048_1d47(*(undefined4 *)(iVar1 + 0x8a),0,0);
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),*(undefined2 *)(iVar1 + 0x22),0);
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),*(undefined2 *)(iVar1 + 0x22),
                  *(undefined2 *)(iVar1 + 0x24));
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),0,*(undefined2 *)(iVar1 + 0x24));
    FUN_1048_1d0a((undefined4 *)*(undefined4 *)(iVar1 + 0x8a),0,0);
  }
  return;
}


