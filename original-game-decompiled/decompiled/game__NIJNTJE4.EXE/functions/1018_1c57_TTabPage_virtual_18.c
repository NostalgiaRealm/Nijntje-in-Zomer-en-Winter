
/* ==== TTabPage_virtual_18 @ 1018:1c57 ==== 
 * signature: undefined __stdcall16near TTabPage_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1018:1c57-1018:1ce0
 */

void TTabPage_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  puVar7 = (undefined2 *)&DAT_1070_1068;
  iVar4 = FUN_1068_3c29(0x1ed,0x1018,
                        CONCAT22(*(undefined2 *)(puVar5 + 7),*(undefined2 *)((int)puVar5 + 0x1a)));
  if ((char)iVar4 != '\0') {
    puVar7 = (undefined2 *)&DAT_1070_1060;
    FUN_1060_0bfa((undefined4 *)*(undefined4 *)((int)*(undefined4 *)((int)puVar5 + 0x1a) + 0xde),
                  (undefined4 *)param_2,param_2._2_2_);
  }
  uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  uVar3 = *(undefined2 *)(puVar5 + 5);
  *(undefined2 *)((int)puVar5 + 0x16) = *(undefined2 *)((int)puVar5 + 0x12);
  *(undefined2 *)(puVar5 + 6) = uVar3;
  uVar3 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xfff2;
  TWinControl_virtual_18(puVar7,param_2,puVar5,uVar6);
  DAT_1070_0c24 = (undefined1 *)uVar3;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar1;
  *(undefined2 *)(puVar5 + 6) = uVar2;
  return;
}


