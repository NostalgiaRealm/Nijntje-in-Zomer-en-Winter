
/* ==== FUN_1058_70fb @ 1058:70fb ==== 
 * signature: undefined __cdecl16far FUN_1058_70fb(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1058:70fb-1058:714b
 */

void __cdecl16far
FUN_1058_70fb(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int extraout_DX;
  int iVar3;
  
  GETACTIVEWINDOW();
  iVar3 = extraout_DX;
  puVar2 = (undefined2 *)FUN_1058_0eb2(0);
  DAT_1070_0c24 = &stack0xffea;
  uVar1 = *(undefined2 *)((int)param_1 + 0x1a);
  MESSAGEBOX((undefined4 *)&DAT_1070_1058,param_2,param_3,param_4,param_5,param_6);
  DAT_1070_0c24 = (undefined1 *)uVar1;
  FUN_1058_0fbb(puVar2,iVar3);
  SETACTIVEWINDOW((undefined4 *)&DAT_1070_1058);
  return;
}


