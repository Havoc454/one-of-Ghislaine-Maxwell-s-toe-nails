/* 143e51980 | Ghidra decompilation */

void FUN_143e51980(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 0xc0) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  *param_2 = 0;
  param_2[0x40] = 0;
  param_2[0x80] = 0;
  return;
}

