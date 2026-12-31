
/* ==== FUN_1058_1235 @ 1058:1235 ==== 
 * signature: undefined __cdecl16near FUN_1058_1235(void)
 * body: 1058:1235-1058:139a
 */

void __cdecl16near FUN_1058_1235(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  
  uVar4 = CONCAT22(DAT_1070_0928,DAT_1070_0926);
  if (DAT_1070_0952 == 0) {
    uVar1 = GETVERSION();
    if (((byte)uVar1 < 4) && ((byte)((uint)uVar1 >> 8) < 0x59)) {
      uVar1 = SETERRORMODE(0x13a0,0x8000);
      puVar6 = (undefined2 *)&DAT_1070_1070;
      DAT_1070_0952 = LOADLIBRARY(0x13a0,0x954);
      SETERRORMODE(0x13a0,uVar1,puVar6);
    }
    uVar4 = CONCAT22(DAT_1070_0928,DAT_1070_0926);
    if (DAT_1070_0952 < 0x20) {
      DAT_1070_0952 = 1;
    }
    if (0x1f < DAT_1070_0952) {
      uVar5 = DAT_1070_0952;
      pcVar3 = (code *)GETPROCADDRESS(0x13a0,0x960,(undefined2 *)&DAT_1070_1070);
      DAT_1070_1088 = (undefined2)((ulong)pcVar3 >> 0x10);
      DAT_1070_1086 = (code *)pcVar3;
      iVar2 = (*pcVar3)(0x13a0,DAT_1070_0c58,uVar5);
      if (iVar2 == 0) {
        FREELIBRARY(0x13a0,DAT_1070_0952);
        uVar4 = CONCAT22(DAT_1070_0928,DAT_1070_0926);
        DAT_1070_0952 = 1;
      }
      else {
        uVar4 = GETPROCADDRESS(0x13a0,0x96e,(undefined2 *)&DAT_1070_1070);
        DAT_1070_108c = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_108a = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x97e,(undefined2 *)&DAT_1070_1070);
        DAT_1070_1090 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_108e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x98f,(undefined2 *)&DAT_1070_1070);
        DAT_1070_1094 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_1092 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9a0,(undefined2 *)&DAT_1070_1070);
        DAT_1070_092c = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_092a = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9b3,(undefined2 *)&DAT_1070_1070);
        DAT_1070_0930 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_092e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9c3,(undefined2 *)&DAT_1070_1070);
        DAT_1070_1098 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_1096 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9d5,(undefined2 *)&DAT_1070_1070);
        DAT_1070_109c = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_109a = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9e9,(undefined2 *)&DAT_1070_1070);
        DAT_1070_10a0 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_109e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9fa,(undefined2 *)&DAT_1070_1070);
      }
    }
  }
  DAT_1070_0928 = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1070_0926 = (undefined2)uVar4;
  return;
}


