
/* ==== TForm_virtual_58 @ 1058:39af ==== 
 * signature: undefined __stdcall16far TForm_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1058:39af-1058:3c3a
 */

void __stdcall16far TForm_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char local_4;
  byte local_3;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TWinControl_virtual_58(param_1,param_2);
  puVar2 = (undefined2 *)param_2;
  if (*(int *)((int)puVar3 + 0x1a) == 0 && *(int *)(puVar3 + 7) == 0) {
    puVar2[10] = *(undefined2 *)((int)DAT_1070_107e + 0x1a);
    uVar1 = puVar2[3];
    puVar2[2] = puVar2[2];
    puVar2[3] = uVar1 & 0xbffc;
  }
  puVar2[0xd] = 8;
  if ((*(byte *)(puVar3 + 6) & 0x10) == 0) {
    if ((*(byte *)((int)puVar3 + 0xf3) != 0) && (*(byte *)((int)puVar3 + 0xf3) < 3)) {
      puVar2[6] = 0x8000;
      puVar2[7] = 0x8000;
    }
    local_3 = *(byte *)(puVar3 + 0x3b);
    local_4 = *(char *)((int)puVar3 + 0xed);
    if ((*(char *)((int)puVar3 + 0xf2) == '\x01') && ((local_4 == '\0' || (local_4 == '\x03')))) {
      local_4 = '\x02';
    }
    if (local_4 == '\0') {
      if (*(int *)((int)puVar3 + 0x1a) == 0 && *(int *)(puVar3 + 7) == 0) {
        uVar1 = puVar2[3];
        puVar2[2] = puVar2[2];
        puVar2[3] = uVar1 | 0x8000;
      }
      local_3 = 0;
    }
    else if (local_4 == '\x01') {
      uVar1 = puVar2[3];
      puVar2[2] = puVar2[2];
      puVar2[3] = uVar1 | 0xc0;
    }
    else if (local_4 == '\x02') {
      uVar1 = puVar2[3];
      puVar2[2] = puVar2[2];
      puVar2[3] = uVar1 | 0xc4;
      if ((*(char *)((int)puVar3 + 0xf3) == '\x01') || (*(char *)((int)puVar3 + 0xf3) == '\x03')) {
        puVar2[8] = 0x8000;
        puVar2[9] = 0x8000;
      }
    }
    else if (local_4 == '\x03') {
      uVar1 = puVar2[3];
      puVar2[2] = puVar2[2] | 0x80;
      puVar2[3] = uVar1 | 0xc0;
      puVar2[4] = 1;
      puVar2[5] = 0;
      local_3 = local_3 & 1;
      puVar2[0xd] = 0x2808;
    }
    if (local_4 == '\x03') {
      *(undefined1 *)((int)puVar3 + 0xee) = 0;
    }
    else {
      if ((*(char *)((int)puVar3 + 0xf2) != '\x01') || ((local_3 & 1) != 0)) {
        if ((local_3 & 2) != 0) {
          uVar1 = puVar2[3];
          puVar2[2] = puVar2[2];
          puVar2[3] = uVar1 | 2;
        }
        if ((local_3 & 4) != 0) {
          uVar1 = puVar2[3];
          puVar2[2] = puVar2[2];
          puVar2[3] = uVar1 | 1;
        }
      }
      if (*(char *)((int)puVar3 + 0xee) == '\x01') {
        uVar1 = puVar2[3];
        puVar2[2] = puVar2[2];
        puVar2[3] = uVar1 | 0x2000;
      }
      else if (*(char *)((int)puVar3 + 0xee) == '\x02') {
        uVar1 = puVar2[3];
        puVar2[2] = puVar2[2];
        puVar2[3] = uVar1 | 0x100;
      }
    }
    if ((local_3 & 1) != 0) {
      uVar1 = puVar2[3];
      puVar2[2] = puVar2[2];
      puVar2[3] = uVar1 | 8;
    }
    if (*(char *)((int)puVar3 + 0xf2) == '\x01') {
      puVar2[0xe] = 0x4e0;
      puVar2[0xf] = 0x13a0;
    }
  }
  else {
    uVar1 = puVar2[3];
    puVar2[2] = puVar2[2];
    puVar2[3] = uVar1 | 0xcf;
  }
  return;
}


