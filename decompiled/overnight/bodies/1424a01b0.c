/* 1424a01b0 | Ghidra decompilation */

void FUN_1424a01b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  ReleaseGameString((GameString16 *)(param_2 + 1));
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

