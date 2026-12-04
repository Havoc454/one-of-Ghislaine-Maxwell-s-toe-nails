/* 1422f0020 | Ghidra decompilation */

void FUN_1422f0020(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x18] = 1;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  param_2[0x30] = 1;
  *(undefined1 (*) [32])(param_2 + 0x48) = ZEXT832(0);
  return;
}

