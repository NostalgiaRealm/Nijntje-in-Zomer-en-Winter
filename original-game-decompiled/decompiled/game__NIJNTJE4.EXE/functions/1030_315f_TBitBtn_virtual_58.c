
/* ==== TBitBtn_virtual_58 @ 1030:315f ==== 
 * signature: undefined __stdcall16far TBitBtn_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1030:315f-1030:318f
 */

void __stdcall16far TBitBtn_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  TButton_virtual_58(param_1,param_2);
  uVar1 = puVar2[3];
  puVar2[2] = puVar2[2] | 0xb;
  puVar2[3] = uVar1;
  return;
}


