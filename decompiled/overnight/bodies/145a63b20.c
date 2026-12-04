/* 145a63b20 | Ghidra decompilation */

void FUN_145a63b20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559720;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0;
  param_2[4] = 0x3f8000003f800000;
  param_2[5] = 0x3f8000003f800000;
  param_2[6] = 0x41c8000041200000;
  param_2[7] = 0x3dcccccd41f00000;
  *(undefined4 *)(param_2 + 8) = 0x3f000000;
  return;
}

