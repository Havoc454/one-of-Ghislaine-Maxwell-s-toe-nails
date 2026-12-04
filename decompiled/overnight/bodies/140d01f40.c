/* 140d01f40 | Ghidra decompilation */

void thunk_FUN_140d02010(longlong param_1,BufferedGameFile *param_2)

{
  byte *destination;
  uint *puVar1;
  byte *destination_00;
  byte *destination_01;
  uint *destination_02;
  int *destination_03;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  uint *destination_04;
  uint uVar7;
  int iVar8;
  uint *destination_05;
  
  FUN_140d02080();
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x28),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x2c),4);
  FUN_140d02260(param_2,param_1 + 0x24 + (longlong)*(int *)(param_1 + 0x24),
                *(undefined1 *)(param_1 + 0x13));
  iVar2 = *(int *)(param_1 + 0x2c);
  destination_04 = (uint *)(param_1 + 0x28 + (longlong)*(int *)(param_1 + 0x28));
  if (iVar2 != 0) {
    iVar8 = 0;
    do {
      ReadBufferedGameFile(param_2,destination_04,4);
      ReadBufferedGameFile(param_2,destination_04 + 1,2);
      ReadBufferedGameFile(param_2,(byte *)((longlong)destination_04 + 6),1);
      destination = (byte *)((longlong)destination_04 + 7);
      ReadBufferedGameFile(param_2,destination,1);
      puVar1 = destination_04 + 2;
      ReadBufferedGameFile(param_2,puVar1,1);
      destination_00 = (byte *)((longlong)destination_04 + 9);
      ReadBufferedGameFile(param_2,destination_00,1);
      destination_01 = (byte *)((longlong)destination_04 + 10);
      ReadBufferedGameFile(param_2,destination_01,1);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination_04 + 0xb),1);
      destination_05 = destination_04 + 3;
      if (*(char *)((longlong)destination_04 + 6) != '\0') {
        bVar6 = 0;
        do {
          ReadBufferedGameFile(param_2,destination_05,4);
          ReadBufferedGameFile(param_2,destination_05 + 1,4);
          ReadBufferedGameFile(param_2,destination_05 + 2,8);
          destination_05 = destination_05 + 4;
          bVar6 = bVar6 + 1;
        } while (bVar6 < *(byte *)((longlong)destination_04 + 6));
      }
      if (*destination != 0) {
        bVar6 = 0;
        do {
          ReadBufferedGameFile(param_2,destination_05,4);
          ReadBufferedGameFile(param_2,destination_05 + 1,4);
          ReadBufferedGameFile(param_2,destination_05 + 2,8);
          destination_05 = destination_05 + 4;
          bVar6 = bVar6 + 1;
        } while (bVar6 < *destination);
      }
      if ((byte)*puVar1 != 0) {
        bVar6 = 0;
        do {
          ReadBufferedGameFile(param_2,destination_05,4);
          ReadBufferedGameFile(param_2,destination_05 + 1,4);
          ReadBufferedGameFile(param_2,destination_05 + 2,8);
          destination_05 = destination_05 + 4;
          bVar6 = bVar6 + 1;
        } while (bVar6 < (byte)*puVar1);
      }
      if (*destination_00 != 0) {
        bVar6 = 0;
        do {
          ReadBufferedGameFile(param_2,destination_05,4);
          ReadBufferedGameFile(param_2,destination_05 + 1,4);
          destination_05 = destination_05 + 2;
          bVar6 = bVar6 + 1;
        } while (bVar6 < *destination_00);
      }
      if (*destination_01 != 0) {
        uVar4 = 0;
        do {
          ReadBufferedGameFile(param_2,destination_05,2);
          ReadBufferedGameFile(param_2,(void *)((longlong)destination_05 + 2),2);
          ReadBufferedGameFile(param_2,destination_05 + 1,2);
          ReadBufferedGameFile(param_2,(void *)((longlong)destination_05 + 6),2);
          destination_05 = destination_05 + 2;
          do {
            ReadBufferedGameFile(param_2,destination_05,4);
            puVar1 = destination_05 + 1;
            ReadBufferedGameFile(param_2,puVar1,4);
            uVar3 = *destination_05;
            if (uVar3 == 5) {
              lVar5 = (longlong)(int)*puVar1;
              ReadBufferedGameFile(param_2,(void *)((longlong)puVar1 + lVar5),4);
              ReadBufferedGameFile(param_2,(void *)((longlong)destination_05 + lVar5 + 8),4);
              destination_02 = (uint *)((longlong)destination_05 + lVar5 + 0xc);
              ReadBufferedGameFile(param_2,destination_02,4);
              destination_03 = (int *)((longlong)destination_05 + lVar5 + 0x10);
              ReadBufferedGameFile(param_2,destination_03,4);
              destination_05 = (uint *)((longlong)*destination_03 + 0xc + (longlong)puVar1 + lVar5);
              if (destination_03[-1] != 0) {
                uVar7 = 0;
                do {
                  ReadBufferedGameFile(param_2,destination_05,4);
                  ReadBufferedGameFile(param_2,destination_05 + 1,4);
                  ReadBufferedGameFile(param_2,destination_05 + 2,8);
                  destination_05 = destination_05 + 4;
                  uVar7 = uVar7 + 1;
                } while (uVar7 < *destination_02);
              }
            }
            else {
              destination_05 = destination_05 + 2;
            }
          } while (uVar3 != 0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *destination_01);
      }
      iVar8 = iVar8 + 1;
      destination_04 = (uint *)((longlong)destination_04 + (ulonglong)*destination_04);
    } while (iVar8 != iVar2);
  }
  return;
}

