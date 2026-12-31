
/* ==== FUN_1060_4aaf @ 1060:4aaf ==== 
 * signature: undefined __stdcall16far FUN_1060_4aaf(undefined4 * param_1, undefined4 param_2)
 * body: 1060:4aaf-1060:4b1b
 */

void __stdcall16far FUN_1060_4aaf(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = 0x4aae;
  uVar3 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 8) >> 0x10);
  uVar2 = (undefined2)*(undefined4 *)((int)param_2 + 8);
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  puVar4 = param_1;
  (*(code *)*puVar1)();
  FUN_1060_4a09(param_1,param_2);
  FUN_1060_502a(param_2,'\x01');
  if ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) != 0) {
    FUN_1060_4fc9(param_2,'\x01');
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1,0,(int)param_2,
                     (char)((ulong)param_2 >> 0x10),puVar4,uVar2,uVar3,uVar5);
  return;
}


