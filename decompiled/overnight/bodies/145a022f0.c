/* 145a022f0 | Ghidra decompilation */

void FUN_145a022f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559580;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  return;
}

