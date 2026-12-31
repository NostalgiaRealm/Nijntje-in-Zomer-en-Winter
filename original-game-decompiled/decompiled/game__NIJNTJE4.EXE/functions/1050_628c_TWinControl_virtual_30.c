
/* ==== TWinControl_virtual_30 @ 1050:628c ==== 
 * signature: undefined4 __stdcall16far TWinControl_virtual_30(undefined4 * param_1)
 * body: 1050:628c-1050:62b8
 */

undefined4 __stdcall16far TWinControl_virtual_30(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  FUN_1050_626c(param_1);
  CLIENTTOSCREEN(0x1050,&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


