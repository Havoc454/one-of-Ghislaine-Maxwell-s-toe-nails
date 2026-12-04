/* 1418be210 | Ghidra decompilation */

void thunk_FUN_1418be220(longlong param_1,BufferedGameFile *param_2)

{
  void *destination;
  uint uVar1;
  
  ReadBufferedGameFile(param_2,(byte *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
  uVar1 = *(uint *)(param_1 + 8);
  destination = (void *)(param_1 + 0x14);
  if ((uVar1 & 0x300) != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    uVar1 = (uint)*(byte *)(param_1 + 8);
    destination = (void *)(param_1 + 0x18);
  }
  if ((char)uVar1 != '\0') {
    uVar1 = 0;
    do {
      ReadBufferedGameFile(param_2,destination,4);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + 4),4);
      uVar1 = uVar1 + 1;
      destination = (void *)((longlong)destination + 8);
    } while (uVar1 < *(byte *)(param_1 + 8));
  }
  return;
}

