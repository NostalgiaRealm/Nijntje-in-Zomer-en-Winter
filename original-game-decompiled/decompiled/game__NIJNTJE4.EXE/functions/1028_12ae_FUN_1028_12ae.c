
/* ==== FUN_1028_12ae @ 1028:12ae ==== 
 * signature: undefined __stdcall16far FUN_1028_12ae(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1028:12ae-1028:1310;1028:1313-1028:132b;1028:132e-1028:13d0
 */

void __stdcall16far FUN_1028_12ae(undefined4 *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 local_e [8];
  int local_6;
  char cVar8;
  
  local_6 = 0x12b9;
  FUN_1068_288e();
  local_6 = 0;
  cVar8 = '\0';
  do {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    if (*(char *)(puVar3 + cVar8 * 4 + 0x37) != '\0') {
      if ((local_6 <= param_3) && (param_3 <= local_6 + *(int *)((int)puVar3 + 0x17f))) {
        if (*(char *)((int)puVar3 + 0x2cb) == '\0') {
          cVar1 = *(char *)((int)puVar3 + cVar8 * 0x10 + 0xdd);
        }
        else {
          cVar1 = *(char *)((int)puVar3 + cVar8 * 0x10 + 0xdf);
        }
        if (cVar1 == '\0') {
          return;
        }
LAB_1028_1343:
        *(char *)((int)puVar3 + 0x176) = cVar8;
        if (*(char *)((int)puVar3 + 0x176) != *(char *)((int)puVar3 + 0x19d)) {
          *(undefined1 *)((int)puVar3 + 0x19d) = *(undefined1 *)((int)puVar3 + 0x176);
          puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
          (*(code *)*puVar2)((undefined2 *)&DAT_1070_1068,puVar3,(char)((ulong)param_1 >> 0x10));
        }
        puVar5 = local_e;
        uVar6 = (undefined1)unaff_SS;
        uVar7 = (undefined1)((uint)unaff_SS >> 8);
        FUN_1060_0657(*(undefined2 *)(puVar3 + 9),local_6 + *(int *)((int)puVar3 + 0x17f),0,local_6,
                      (undefined2 *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
        FUN_1068_32c3(8,(undefined1 *)CONCAT22(uVar4,(undefined1 *)((int)puVar3 + 0x177)),
                      (undefined1 *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
        *(undefined1 *)(puVar3 + 0x5d) = 1;
        *(undefined1 *)((int)puVar3 + 0x175) = 1;
        FUN_1028_0c72(param_1,local_6,cVar8);
        FUN_1050_1fb3(param_1,'\x01');
        return;
      }
      local_6 = local_6 + *(int *)((int)puVar3 + 0x17f) + -1;
    }
    if (cVar8 == '\b') goto LAB_1028_1343;
    cVar8 = cVar8 + '\x01';
  } while( true );
}


