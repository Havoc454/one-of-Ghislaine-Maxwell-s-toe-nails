/* 14235c5b0 | Ghidra decompilation */

void thunk_FUN_14235eb10(void)

{
  if ((sRam000000014a020662 != 0) && (lRam000000014a020658 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a020562 != 0) && (lRam000000014a020558 != 0)) {
    FreeGameMemory();
  }
  FUN_14235eb90(0x14a020540);
  if (lRam000000014a020548 != 0) {
    FreeGameMemory();
  }
  uRam000000014a020540 = 0;
  lRam000000014a020548 = 0;
  return;
}

