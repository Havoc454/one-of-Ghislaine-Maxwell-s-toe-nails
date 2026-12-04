/* 144617aa0 | Ghidra decompilation */

void FUN_144617aa0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_146641640;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  return;
}

