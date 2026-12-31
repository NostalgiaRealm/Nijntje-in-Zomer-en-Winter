
/* ==== FUN_1030_2de2 @ 1030:2de2 ==== 
 * signature: undefined __stdcall16far FUN_1030_2de2(undefined4 * param_1, char param_2)
 * body: 1030:2de2-1030:2e55
 */

void __stdcall16far FUN_1030_2de2(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0x8e) == 0) {
    param_2 = '\0';
  }
  if ((param_2 != *(char *)(puVar2 + 0x25)) &&
     ((*(char *)(puVar2 + 0x25) == '\0' || (*(char *)((int)puVar2 + 0x96) != '\0')))) {
    *(char *)(puVar2 + 0x25) = param_2;
    if (param_2 == '\0') {
      *(undefined1 *)(puVar2 + 0x27) = 0;
    }
    else {
      *(undefined1 *)(puVar2 + 0x27) = 3;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
    if (param_2 != '\0') {
      FUN_1030_2d91(param_1);
    }
  }
  return;
}


