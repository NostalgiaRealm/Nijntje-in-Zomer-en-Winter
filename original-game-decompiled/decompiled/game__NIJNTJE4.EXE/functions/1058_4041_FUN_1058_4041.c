
/* ==== FUN_1058_4041 @ 1058:4041 ==== 
 * signature: undefined __stdcall16far FUN_1058_4041(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1058:4041-1058:4072
 */

void __stdcall16far FUN_1058_4041(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 *puVar2;
  
  cVar1 = *(char *)((int)(undefined4 *)param_1 + 0xf1);
  FUN_1058_3f27(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  if (cVar1 == '\0') {
    puVar2 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar2)();
  }
  return;
}


