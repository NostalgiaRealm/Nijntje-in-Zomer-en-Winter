
/* ==== TGraphicControl_WMPaint @ 1050:68d7 ==== 
 * signature: undefined __stdcall16far TGraphicControl_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1050:68d7-1050:691c;1050:692f-1050:6932
 */

void __stdcall16far TGraphicControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)param_2 + 2) != 0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    FUN_1048_20e3(*(undefined4 *)((int)puVar3 + 0x8a),*(int *)((int)param_2 + 2));
    DAT_1070_0c24 = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    puVar2 = puVar3;
    (*(code *)*puVar1)(0x1048,param_1);
    DAT_1070_0c24 = puVar2;
    FUN_1048_20e3(*(undefined4 *)((int)puVar3 + 0x8a),0);
    return;
  }
  return;
}


