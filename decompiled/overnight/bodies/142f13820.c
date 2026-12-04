/* 142f13820 | Ghidra decompilation */

void FUN_142f13820(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x100000000;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}

