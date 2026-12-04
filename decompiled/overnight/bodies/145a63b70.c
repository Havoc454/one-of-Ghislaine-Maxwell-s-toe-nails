/* 145a63b70 | Ghidra decompilation */

void FUN_145a63b70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc4c0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x40a000003e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3d99999abf800000;
  *(undefined2 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  return;
}

