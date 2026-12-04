/* 145a366d0 | Ghidra decompilation */

void FUN_145a366d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465c6900;
  param_2[2] = 0x8681fb6c00000000;
  *(undefined4 *)(param_2 + 3) = 0x36cd9e35;
  return;
}

