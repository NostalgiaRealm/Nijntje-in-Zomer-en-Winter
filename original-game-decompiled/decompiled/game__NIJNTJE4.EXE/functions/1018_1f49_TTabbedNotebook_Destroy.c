
/* ==== TTabbedNotebook_Destroy @ 1018:1f49 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_Destroy(undefined4 * param_1, char param_2)
 * body: 1018:1f49-1018:1fb2
 */

void __stdcall16far TTabbedNotebook_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xea));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xde));
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xe2));
  FUN_1068_3953((undefined4 *)puVar1[0x3c]);
  FUN_1068_3953((undefined4 *)puVar1[0x3d]);
  TCustomPanel_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


