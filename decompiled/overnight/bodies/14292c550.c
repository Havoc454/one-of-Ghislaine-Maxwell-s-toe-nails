/* 14292c550 | Ghidra decompilation */

void FUN_14292c550(longlong *param_1)

{
  LOCK();
  *(char *)(*param_1 + 0xe0) = *(char *)(*param_1 + 0xe0) + -1;
  UNLOCK();
  return;
}

