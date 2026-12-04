/* 142644420 | Ghidra decompilation */

void FUN_142644420(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 0x2f) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  }
  return;
}

