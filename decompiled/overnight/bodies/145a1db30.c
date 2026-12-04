/* 145a1db30 | Ghidra decompilation */

void FUN_145a1db30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c5e20;
  param_2[2] = 0x200000007;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  return;
}

