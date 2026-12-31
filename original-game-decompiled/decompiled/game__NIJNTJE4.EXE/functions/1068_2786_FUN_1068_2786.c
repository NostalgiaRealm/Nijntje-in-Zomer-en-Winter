
/* ==== FUN_1068_2786 @ 1068:2786 ==== 
 * signature: undefined __cdecl16near FUN_1068_2786(void)
 * body: 1068:2786-1068:27e9;1068:2805-1068:284a
 */

void __cdecl16near FUN_1068_2786(void)

{
  undefined2 *puVar1;
  int in_AX;
  uint uVar2;
  int iVar3;
  uint *in_CX;
  undefined2 *in_BX;
  uint *puVar4;
  uint *puVar5;
  
  if (in_AX == 0) {
    return;
  }
  if (in_CX != (uint *)0x0) {
    uVar2 = in_AX + 3U & 0xfffc;
    if (*(int *)0x0 != 0x5054) {
      return;
    }
    if (((uint)in_CX & 3) != 0) {
      return;
    }
    if (DAT_1070_0c4c != (code *)0x0 || DAT_1070_0c4e != 0) {
      (*DAT_1070_0c4c)();
    }
    puVar5 = (uint *)0x4;
    do {
      puVar4 = puVar5;
      puVar5 = (uint *)*puVar4;
      if (puVar5 == (uint *)0x0) goto LAB_1068_27c9;
    } while (puVar5 < in_CX);
    if (in_CX == puVar5) {
      return;
    }
LAB_1068_27c9:
    *in_CX = (uint)puVar5;
    in_CX[1] = uVar2;
    iVar3 = *(int *)0x8;
    *(int *)0x8 = uVar2 + iVar3;
    if (uVar2 + iVar3 + 0xc != DAT_1070_0c64) {
      FUN_1068_27ea();
      *puVar4 = (uint)in_CX;
      puVar5 = (uint *)((int)puVar4 + puVar4[1]);
      if (puVar5 != (uint *)*puVar4) {
        return;
      }
      *puVar4 = *puVar5;
      puVar4[1] = puVar4[1] + puVar5[1];
      return;
    }
    puVar1 = DAT_1070_0c60;
    DAT_1070_0c60 = (undefined2 *)0x0;
    if (in_BX != (undefined2 *)*(undefined2 *)0xa) {
      do {
        DAT_1070_0c60 = puVar1;
        puVar1 = (undefined2 *)*(undefined2 *)0xa;
      } while ((undefined2 *)*(undefined2 *)0xa != in_BX);
      *(undefined2 *)0xa = (undefined2 *)*(undefined2 *)0xa;
    }
  }
  if ((in_BX != (undefined2 *)&DAT_1070_1070) && (iVar3 = GLOBALHANDLE(), iVar3 != 0)) {
    GLOBALUNLOCK(0x13a0,iVar3,iVar3,in_BX);
    GLOBALFREE(0x13a0);
    return;
  }
  return;
}


