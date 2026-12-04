/* 1430947b0 | Ghidra decompilation */

void FUN_1430947b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463c8fe8;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}

