/* 142fcd900 | Ghidra decompilation */

void FUN_142fcd900(undefined8 param_1,longlong param_2)

{
  if ((-1 < *(char *)(param_2 + 0x377)) &&
     (*(longlong *)*(undefined1 (*) [16])(param_2 + 0x368) != 0)) {
    FreeGameMemory();
  }
  *(undefined1 (*) [16])(param_2 + 0x368) = ZEXT816(0);
  return;
}

