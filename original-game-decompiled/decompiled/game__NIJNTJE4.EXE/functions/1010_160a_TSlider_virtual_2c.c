
/* ==== TSlider_virtual_2c @ 1010:160a ==== 
 * signature: undefined4 * __stdcall16far TSlider_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:160a-1010:16e8
 */

undefined4 * __stdcall16far
TSlider_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  FUN_1068_288e();
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TCustomControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  *(undefined2 *)((int)puVar2 + 0xf3) = 4;
  *(undefined2 *)((int)puVar2 + 0xf7) = 0;
  *(undefined2 *)((int)puVar2 + 0xf9) = 10;
  *(undefined2 *)((int)puVar2 + 0xfb) = 0;
  *(undefined2 *)((int)puVar2 + 0xf5) = 0xb;
  *(undefined2 *)((int)puVar2 + 0xfd) = 0;
  *(undefined2 *)((int)puVar2 + 0xff) = 0;
  *(undefined2 *)((int)puVar2 + 0x101) = 0;
  *(undefined2 *)((int)puVar2 + 0x103) = 0;
  *(undefined1 *)(puVar2 + 0x3b) = 0;
  *(undefined2 *)(puVar2 + 0x38) = 0xffff;
  uVar4 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  *(int *)(puVar2 + 0x37) = (int)uVar4;
  *(undefined2 *)((int)puVar2 + 0xde) = (int)((ulong)uVar4 >> 0x10);
  uVar5 = DAT_1070_0c58;
  iVar1 = LOADBITMAP(0x1048,0x60,(undefined2 *)&DAT_1070_1070);
  FUN_1048_6047(puVar2[0x37],iVar1);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uVar5;
  }
  return param_1;
}


