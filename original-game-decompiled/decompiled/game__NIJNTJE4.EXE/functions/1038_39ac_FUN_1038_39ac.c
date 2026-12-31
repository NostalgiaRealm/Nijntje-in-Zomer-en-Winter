
/* ==== FUN_1038_39ac @ 1038:39ac ==== 
 * signature: undefined __stdcall16far FUN_1038_39ac(undefined4 param_1)
 * body: 1038:39ac-1038:39ce
 */

void __stdcall16far FUN_1038_39ac(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0x1e) != 0) {
    SENDMESSAGE(unaff_CS,0,0,0,0xf15);
  }
  return;
}


