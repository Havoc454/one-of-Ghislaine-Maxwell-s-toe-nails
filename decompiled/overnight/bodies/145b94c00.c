/* 145b94c00 | Ghidra decompilation */

void thunk_FUN_141da8740(longlong param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x3ceb8) = 1;
  if ((*(byte *)(param_1 + 0x3ceb9) & 1) != 0) {
    do {
      JumpTo_1400569f0_1402a1be0(*(undefined8 *)(param_1 + 0x3cec8),1);
      if ((*(byte *)(param_1 + 0x3ceb9) & 1) == 0) break;
      *(undefined1 *)(param_1 + 0x3cebb) = 1;
      AcquireRecursiveGameLock(param_1 + 0x3cef0);
      do {
        FUN_1458dc000(param_1);
        FUN_145bb6410(param_1);
        FUN_14092eca0(100);
        cVar1 = FUN_1443aea20(param_1);
      } while (cVar1 == '\0');
      FUN_14597fd20(param_1);
      FUN_144d9dab0(param_1 + 0x3cef0);
      *(undefined1 *)(param_1 + 0x3cebc) = 1;
      if (cRam0000000149aea330 == '\x01') {
        cRam0000000149aea330 = '\0';
        FUN_145a65430(param_1,0);
      }
    } while ((*(byte *)(param_1 + 0x3ceb9) & 1) != 0);
  }
  *(undefined1 *)(param_1 + 0x3ceb8) = 0;
  return;
}

