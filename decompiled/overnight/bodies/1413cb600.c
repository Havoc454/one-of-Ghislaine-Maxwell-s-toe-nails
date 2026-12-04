/* 1413cb600 | Ghidra decompilation */

void thunk_FUN_1413cb610(longlong param_1,BufferedGameFile *param_2)

{
  ushort *destination;
  uint uVar1;
  int iVar2;
  void *destination_00;
  
  FUN_140d02080();
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x28),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x2c),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x30),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x34),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x38),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x3c),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x40),4);
  if (*(uint *)(param_1 + 0x40) < 3) {
    ReadBufferedGameFile(param_2,(void *)(param_1 + 0x44),4);
  }
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x48),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x4c),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x50),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x54),4);
  if (*(char *)(param_1 + 0x12) != '\0') {
    destination_00 = (void *)(param_1 + 0x58);
    uVar1 = 0;
    do {
      ReadBufferedGameFile(param_2,destination_00,4);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination_00 + 4),4);
      uVar1 = uVar1 + 1;
      destination_00 = (void *)((longlong)destination_00 + 8);
    } while (uVar1 < *(byte *)(param_1 + 0x12));
  }
  FUN_140d02260(param_2,param_1 + 0x24 + (longlong)*(int *)(param_1 + 0x24),
                *(undefined1 *)(param_1 + 0x13));
  iVar2 = *(int *)(param_1 + 0x50);
  destination = (ushort *)(param_1 + 0x54 + (longlong)*(int *)(param_1 + 0x54));
  if (iVar2 != 0) {
    do {
      ReadBufferedGameFile(param_2,destination,2);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + 3),1);
      ReadBufferedGameFile(param_2,destination + 1,1);
      ReadBufferedGameFile(param_2,destination + 2,4);
      FUN_140d02430(param_2,destination + 4,*(undefined1 *)((longlong)destination + 3));
      destination = (ushort *)((longlong)destination + (ulonglong)*destination);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

