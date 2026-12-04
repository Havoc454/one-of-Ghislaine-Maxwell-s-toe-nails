/* 14223c9a0 | Ghidra decompilation */

void thunk_FUN_142213a00(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1455dcac0(*(longlong *)(param_1 + 0x10),1);
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FreeGameMemory(*(longlong *)(param_1 + 0x10),0x38);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 (*) [16])(param_1 + 0x18) = ZEXT816(0);
  return;
}

