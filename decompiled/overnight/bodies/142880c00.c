/* 142880c00 | Ghidra decompilation */

void FUN_142880c00(undefined8 param_1,longlong param_2)

{
  if ((-1 < *(char *)(param_2 + 0x1f)) && (*(longlong *)*(undefined1 (*) [16])(param_2 + 0x10) != 0)
     ) {
    FreeGameMemory();
  }
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  return;
}

