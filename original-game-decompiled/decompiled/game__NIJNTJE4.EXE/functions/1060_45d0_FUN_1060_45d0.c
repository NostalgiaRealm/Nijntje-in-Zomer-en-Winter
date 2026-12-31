
/* ==== FUN_1060_45d0 @ 1060:45d0 ==== 
 * signature: undefined __stdcall16near FUN_1060_45d0(int param_1)
 * body: 1060:45d0-1060:462f
 */

void FUN_1060_45d0(int param_1)

{
  undefined2 unaff_SS;
  longdouble in_ST0;
  
  FUN_1010_3d9a((undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0xc),(undefined4 *)*(undefined2 *)(param_1 + 10))
                ,(undefined4 *)
                 CONCAT22(*(undefined2 *)(param_1 + 0x10),
                          (undefined4 *)*(undefined2 *)(param_1 + 0xe)));
  if (in_ST0 != (longdouble)0.0) {
    FUN_1060_43b7(param_1);
    FUN_1060_415c(*(undefined4 *)(param_1 + 6));
  }
  return;
}


