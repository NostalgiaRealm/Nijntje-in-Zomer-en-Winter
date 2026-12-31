
/* ==== TPrinter_Destroy @ 1020:30a6 ==== 
 * signature: undefined __stdcall16far TPrinter_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:30a6-1020:311d
 */

void __stdcall16far TPrinter_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)(puVar1 + 6) != '\0') {
    FUN_1020_329f(param_1);
  }
  FUN_1020_311e(param_1,'\0');
  FUN_1020_3840(param_1);
  FUN_1020_38c0(param_1);
  FUN_1068_3953((undefined4 *)puVar1[1]);
  if (*(int *)((int)puVar1 + 0x23) != 0) {
    FREELIBRARY(0x68,(char)*(undefined2 *)((int)puVar1 + 0x23));
  }
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


