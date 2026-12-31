
/* ==== TImageFX_Destroy @ 1020:04b9 ==== 
 * signature: undefined __stdcall16far TImageFX_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:04b9-1020:0529
 */

void __stdcall16far TImageFX_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1068_3953((undefined4 *)puVar1[0x31]);
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xd1));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0x97));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0x9b));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0x9f));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


