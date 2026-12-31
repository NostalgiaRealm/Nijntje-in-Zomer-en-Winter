
/* ==== TSlider_Destroy @ 1010:16e9 ==== 
 * signature: undefined __stdcall16far TSlider_Destroy(undefined4 * param_1, char param_2)
 * body: 1010:16e9-1010:1738
 */

void __stdcall16far TSlider_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0xea) != 0) {
    DELETEOBJECT((undefined2 *)&DAT_1070_1068,*(undefined2 *)((int)puVar1 + 0xea));
  }
  if (*(int *)(puVar1 + 0x3a) != 0) {
    DELETEDC();
  }
  TCustomPanel_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


