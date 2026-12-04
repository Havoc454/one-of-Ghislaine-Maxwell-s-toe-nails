/* 145a2a3f0 | Ghidra decompilation */

void FUN_145a2a3f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559a30;
  *(undefined4 *)(param_2 + 1) = 0x42c80000;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0xbf800000;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

