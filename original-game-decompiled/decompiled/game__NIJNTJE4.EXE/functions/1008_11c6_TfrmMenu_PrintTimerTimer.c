
/* ==== TfrmMenu_PrintTimerTimer @ 1008:11c6 ==== 
 * signature: undefined __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)
 * body: 1008:11c6-1008:1206
 */

/* WARNING: Removing unreachable block (ram,0x100811ee) */

void __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)

{
  long lVar1;
  
  FUN_1068_288e();
  lVar1 = GETTICKCOUNT((undefined2 *)&DAT_1070_1068);
  if (CONCAT22(DAT_1070_0f1e + DAT_1070_0f1a + (uint)CARRY2(DAT_1070_0f1c,DAT_1070_0f18),
               DAT_1070_0f1c + DAT_1070_0f18) < lVar1) {
    FUN_1038_157c(*(undefined4 *)((int)param_1 + 0x198),'\0');
  }
  return;
}


