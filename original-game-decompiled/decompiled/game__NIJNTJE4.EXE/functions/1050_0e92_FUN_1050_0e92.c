
/* ==== FUN_1050_0e92 @ 1050:0e92 ==== 
 * signature: undefined4 * __stdcall16far FUN_1050_0e92(char param_1, int param_2, int param_3)
 * body: 1050:0e92-1050:0f3c
 */

undefined4 * __stdcall16far FUN_1050_0e92(char param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_10;
  undefined4 *local_a;
  int iStack_8;
  
  iVar4 = param_3;
  local_10 = WINDOWFROMPOINT(unaff_CS,param_2);
  local_a = (undefined4 *)0x0;
  iStack_8 = 0;
  while ((local_10 != 0 && (local_a == (undefined4 *)0x0 && iStack_8 == 0))) {
    puVar1 = (undefined4 *)FUN_1050_0b4f(local_10);
    iStack_8 = (int)((ulong)puVar1 >> 0x10);
    local_a = (undefined4 *)puVar1;
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      local_10 = GETPARENT(0x1050,local_10,iVar4);
    }
  }
  puVar1 = (undefined4 *)0x0;
  if (local_a != (undefined4 *)0x0 || iStack_8 != 0) {
    uVar2 = FUN_1050_1a06((undefined4 *)
                          CONCAT13((char)((uint)iStack_8 >> 8),CONCAT12((char)iStack_8,local_a)),
                          param_2,param_3);
    puVar3 = FUN_1050_425b((undefined4 *)CONCAT22(iStack_8,local_a),param_1,(int)uVar2,
                           (int)((ulong)uVar2 >> 0x10));
    puVar1 = (undefined4 *)CONCAT22(iStack_8,local_a);
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = puVar3;
    }
  }
  return puVar1;
}


