/* 143180f40 | Ghidra decompilation */

void FUN_143180f40(undefined8 param_1,undefined1 *param_2)

{
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  return;
}

