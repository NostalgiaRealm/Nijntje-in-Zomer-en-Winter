
/* ==== FUN_1060_332b @ 1060:332b ==== 
 * signature: undefined4 __stdcall16far FUN_1060_332b(undefined4 param_1)
 * body: 1060:332b-1060:33a5
 */

undefined4 __stdcall16far FUN_1060_332b(undefined4 param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  int local_a;
  char local_7;
  int local_6;
  int local_4;
  
  cVar1 = FUN_1060_3cdb(param_1);
  if (cVar1 == '\x02') {
    FUN_1060_2de3(param_1,1,0,(char *)CONCAT22(unaff_SS,&local_7));
    local_6 = (int)local_7;
    local_4 = local_6 >> 0xf;
  }
  else if (cVar1 == '\x03') {
    FUN_1060_2de3(param_1,2,0,(undefined1 *)CONCAT22(unaff_SS,&local_a));
    local_4 = local_a >> 0xf;
    local_6 = local_a;
  }
  else if (cVar1 == '\x04') {
    FUN_1060_2de3(param_1,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  }
  else {
    FUN_1060_2a05();
  }
  return CONCAT22(local_4,local_6);
}


