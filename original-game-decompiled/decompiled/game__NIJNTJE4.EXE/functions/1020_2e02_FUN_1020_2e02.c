
/* ==== FUN_1020_2e02 @ 1020:2e02 ==== 
 * signature: char * __stdcall16near FUN_1020_2e02(int * param_1)
 * body: 1020:2e02-1020:2e98
 */

char * FUN_1020_2e02(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 local_a;
  char *local_6;
  int iVar3;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  local_6 = (char *)*param_1;
  iVar3 = piVar1[1];
  if (*param_1 != 0 || piVar1[1] != 0) {
    local_a = (char *)CONCAT22(piVar1[1],(char *)*param_1);
    while( true ) {
      iVar3 = local_a._2_2_;
      if (*local_a != ' ') break;
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    }
    local_6 = (char *)local_a;
    while( true ) {
      if ((*local_a == '\0') || (*local_a == ',')) break;
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    }
    if (*local_a == ',') {
      *local_a = '\0';
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    }
    *param_1 = (int)(char *)local_a;
    piVar1[1] = local_a._2_2_;
  }
  return (char *)CONCAT22(iVar3,local_6);
}


