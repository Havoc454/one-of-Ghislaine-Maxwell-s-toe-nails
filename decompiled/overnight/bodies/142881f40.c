/* 142881f40 | Ghidra decompilation */

void FUN_142881f40(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 0x30) = ZEXT816(0);
  }
  return;
}

