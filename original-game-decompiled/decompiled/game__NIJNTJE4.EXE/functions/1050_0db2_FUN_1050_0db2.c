
/* ==== FUN_1050_0db2 @ 1050:0db2 ==== 
 * signature: undefined __stdcall16far FUN_1050_0db2(undefined4 * param_1)
 * body: 1050:0db2-1050:0e21
 */

void __stdcall16far FUN_1050_0db2(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  puVar2 = param_1;
  RELEASECAPTURE();
  DAT_1070_08f8._0_2_ = (undefined4 *)0x0;
  DAT_1070_08f8._2_2_ = 0;
  puVar1 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    iVar3 = FUN_1068_3c29(0x5c1,0x1050,param_1);
    puVar1 = (undefined4 *)CONCAT22(DAT_1070_08f8._2_2_,(undefined4 *)DAT_1070_08f8);
    DAT_1070_08f8 = puVar1;
    if ((char)iVar3 == '\0') {
      if (*(int *)((int)(undefined4 *)param_1 + 0x1a) == 0 &&
          *(int *)((undefined4 *)param_1 + 7) == 0) goto LAB_1050_0e1e;
      param_1 = (undefined4 *)
                CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 7),
                         (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x1a));
      DAT_1070_08f8 = puVar2;
    }
    uVar4 = FUN_1050_626c(param_1);
    SETCAPTURE(0x1050,uVar4);
    puVar1 = DAT_1070_08f8;
  }
LAB_1050_0e1e:
  DAT_1070_08f8._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1070_08f8._0_2_ = (undefined4 *)puVar1;
  return;
}


