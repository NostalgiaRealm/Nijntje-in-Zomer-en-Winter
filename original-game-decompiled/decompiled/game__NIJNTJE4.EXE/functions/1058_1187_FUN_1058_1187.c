
/* ==== FUN_1058_1187 @ 1058:1187 ==== 
 * signature: bool __stdcall16far FUN_1058_1187(int * param_1, int param_2)
 * body: 1058:1187-1058:11c0
 */

bool __stdcall16far FUN_1058_1187(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == param_2) {
    *(undefined1 *)((int *)param_1 + 1) = 1;
  }
  return iVar1 != param_2;
}


