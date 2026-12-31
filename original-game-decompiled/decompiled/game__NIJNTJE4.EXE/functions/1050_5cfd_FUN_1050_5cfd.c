
/* ==== FUN_1050_5cfd @ 1050:5cfd ==== 
 * signature: undefined __stdcall16far FUN_1050_5cfd(undefined4 param_1)
 * body: 1050:5cfd-1050:5d4a
 */

void __stdcall16far FUN_1050_5cfd(undefined4 param_1)

{
  int iVar1;
  undefined2 local_4;
  
  iVar1 = FUN_1050_39b0(param_1);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      FUN_1050_3942(param_1,local_4);
      FUN_1068_3a3e();
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


