
/* ==== FUN_1058_54a6 @ 1058:54a6 ==== 
 * signature: undefined __stdcall16far FUN_1058_54a6(undefined4 * param_1)
 * body: 1058:54a6-1058:5597
 */

void __stdcall16far FUN_1058_54a6(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  char local_3;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar4 + 0xf5) & 8) == 0) {
    cVar3 = FUN_1058_5598(param_1);
    if (cVar3 != '\0') {
      if (*(char *)((int)puVar4 + 0xf2) == '\x01') {
        if ((*(byte *)(puVar4 + 0x3b) & 2) == 0) {
          local_3 = '\0';
        }
        else {
          local_3 = '\x03';
        }
      }
      else {
        local_3 = '\x01';
      }
      if (*(int *)((int)puVar4 + 0x136) != 0) {
        (**(code **)(puVar4 + 0x4d))
                  ((undefined4 *)&DAT_1070_1058,*(undefined2 *)(puVar4 + 0x4e),
                   *(undefined2 *)((int)puVar4 + 0x13a),&local_3);
      }
      if (*(int *)((int)puVar4 + 0x11a) != 0 || *(int *)(puVar4 + 0x47) != 0) {
        puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x11a);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
        (*(code *)*puVar1)((undefined4 *)&DAT_1070_1058,(undefined4 *)puVar2,
                           (int)((ulong)puVar2 >> 0x10),1);
      }
      if (local_3 != '\0') {
        uVar5 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
        if (param_1 ==
            (undefined4 *)
            CONCAT22(*(undefined2 *)((int)DAT_1070_107e + 0x22),
                     (undefined4 *)*(undefined2 *)((int)DAT_1070_107e + 0x20))) {
          FUN_1058_7045();
        }
        else if (local_3 == '\x01') {
          FUN_1058_56b7(param_1);
        }
        else if (local_3 == '\x03') {
          FUN_1058_396b(param_1,'\x01');
        }
        else {
          FUN_1058_591b(param_1);
        }
      }
    }
  }
  else {
    *(undefined2 *)(puVar4 + 0x41) = 2;
  }
  return;
}


