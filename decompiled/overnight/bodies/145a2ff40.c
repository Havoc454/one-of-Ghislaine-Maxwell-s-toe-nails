/* 145a2ff40 | Ghidra decompilation */

void thunk_FUN_141cd60f0(longlong param_1,BufferedGameFile *param_2)

{
  uint uVar1;
  void *destination;
  
  ReadBufferedGameFile(param_2,(uint *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),4);
  if (*(int *)(param_1 + 8) != 0) {
    destination = (void *)(param_1 + 0x1c);
    uVar1 = 0;
    do {
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + -0xc),4);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + -8),4);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + -4),1);
      ReadBufferedGameFile(param_2,(void *)((longlong)destination + -3),3);
      ReadBufferedGameFile(param_2,destination,4);
      uVar1 = uVar1 + 1;
      destination = (void *)((longlong)destination + 0x10);
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}

