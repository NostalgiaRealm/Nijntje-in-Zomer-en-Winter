
/* ==== FUN_1048_09c2 @ 1048:09c2 ==== 
 * signature: int __stdcall16near FUN_1048_09c2(int param_1, byte * param_2)
 * body: 1048:09c2-1048:09d9
 */

int FUN_1048_09c2(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)param_2;
  iVar1 = 0;
  do {
    iVar1 = CONCAT11((char)((uint)(iVar1 << 5) >> 8),
                     ((byte)(iVar1 << 5) | (byte)((uint)iVar1 >> 0xb)) ^ *pbVar2);
    pbVar2 = pbVar2 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return iVar1;
}


