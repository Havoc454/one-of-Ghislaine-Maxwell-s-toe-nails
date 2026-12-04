/* 142aec3e0 | Ghidra decompilation */

void FUN_142aec3e0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  *(undefined1 *)(param_2 + 8) = 1;
  param_2[0xe] = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  param_2[0x12] = 0;
  *(undefined1 (*) [16])(param_2 + 0x14) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1e] = 0x1ffff;
  *(undefined8 *)(param_2 + 0x1a) = 0x8834587752286504;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  return;
}

