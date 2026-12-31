
/* ==== FUN_1050_3fa1 @ 1050:3fa1 ==== 
 * signature: undefined __stdcall16far FUN_1050_3fa1(undefined4 * param_1)
 * body: 1050:3fa1-1050:400c
 */

void __stdcall16far FUN_1050_3fa1(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 0xa2) != 0) {
    if ((*(int *)((int)puVar3 + 0x96) != 0 || *(int *)(puVar3 + 0x26) != 0) &&
       (uVar2 = *(int *)((int)*(undefined4 *)((int)puVar3 + 0x96) + 8) - 1, uVar2 < 0x8000)) {
      local_4 = 0;
      while( true ) {
        puVar5 = (undefined4 *)
                 FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar3 + 0x96),local_4);
        unaff_CS = 0x1050;
        FUN_1050_3fa1(puVar5);
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x68);
    (*(code *)*puVar1)(unaff_CS,param_1);
  }
  return;
}


