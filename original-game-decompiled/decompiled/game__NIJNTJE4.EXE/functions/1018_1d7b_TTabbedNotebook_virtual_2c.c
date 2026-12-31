
/* ==== TTabbedNotebook_virtual_2c @ 1018:1d7b ==== 
 * signature: undefined4 * __stdcall16far TTabbedNotebook_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:1d7b-1018:1f48
 */

undefined4 * __stdcall16far
TTabbedNotebook_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TCustomControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  FUN_1050_643b(param_1,'\x01');
  uVar7 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  *(undefined2 *)((int)puVar3 + 0xde) = (int)uVar7;
  *(int *)(puVar3 + 0x38) = (int)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  *(undefined2 *)((int)puVar3 + 0xe2) = (int)uVar7;
  *(int *)(puVar3 + 0x39) = (int)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1048_0e96(&UNK_1048_0310,'\x01');
  *(int *)(puVar3 + 0x3c) = (int)uVar7;
  *(undefined2 *)((int)puVar3 + 0xf2) = (int)((ulong)uVar7 >> 0x10);
  FUN_1048_0fdf(puVar3[0x3c],-0x13,-1);
  FUN_1048_1150(puVar3[0x3c],(byte *)0x10481d6d);
  FUN_1048_11c7(puVar3[0x3c]);
  uVar6 = (undefined2)((ulong)puVar3[0x3c] >> 0x10);
  iVar4 = (int)puVar3[0x3c];
  *(undefined2 *)(iVar4 + 4) = 0x32b0;
  *(undefined2 *)(iVar4 + 6) = 0x1018;
  *(int *)(iVar4 + 8) = (int)puVar3;
  *(undefined2 *)(iVar4 + 10) = uVar5;
  uVar7 = FUN_1048_0e96(&UNK_1048_0310,'\x01');
  *(int *)(puVar3 + 0x3d) = (int)uVar7;
  *(undefined2 *)((int)puVar3 + 0xf6) = (int)((ulong)uVar7 >> 0x10);
  puVar2 = (undefined4 *)puVar3[0x3d];
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x48,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)(puVar3 + 0x3c),(char)*(undefined2 *)((int)puVar3 + 0xf2));
  FUN_1048_1205(puVar3[0x3d],1);
  *(undefined2 *)(puVar3 + 0x3e) = 3;
  *(undefined2 *)(puVar3 + 0x37) = 0x14;
  uVar7 = FUN_1018_066d(&UNK_1018_0519,'\x01',puVar3,uVar5,*(undefined2 *)((int)puVar3 + 0xe2),
                        *(undefined2 *)(puVar3 + 0x39),*(undefined2 *)((int)puVar3 + 0xde),
                        *(undefined2 *)(puVar3 + 0x38));
  *(undefined2 *)((int)puVar3 + 0xea) = (int)uVar7;
  *(int *)(puVar3 + 0x3b) = (int)((ulong)uVar7 >> 0x10);
  *(undefined2 *)((int)puVar3 + 0xee) = 0xffff;
  FUN_1068_07eb(0xf0a9,(undefined1 *)
                       CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_102)));
  puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3 + 0xea);
  puVar3 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,puVar3,(int)((ulong)puVar2 >> 0x10));
  FUN_1018_246f(param_1,0);
  if (param_2 != '\0') {
    DAT_1070_0c24 = puVar3;
  }
  return param_1;
}


