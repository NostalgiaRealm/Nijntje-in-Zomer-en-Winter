
/* ==== FUN_1050_612e @ 1050:612e ==== 
 * signature: undefined __stdcall16far FUN_1050_612e(undefined4 param_1)
 * body: 1050:612e-1050:6176
 */

void __stdcall16far FUN_1050_612e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined2 *puVar2;
  undefined2 local_12 [4];
  undefined1 local_a [8];
  
  puVar2 = (undefined2 *)CONCAT22(unaff_SS,local_12);
  FUN_1050_1803(param_1,puVar2);
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar2);
  INFLATERECT((undefined2 *)&DAT_1070_1068,1,1,local_a);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
  INVALIDATERECT(0x13a0,1,local_a,unaff_SS,*(undefined2 *)((int)uVar1 + 0xa2));
  return;
}


