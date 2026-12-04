/* 143304cb0 | Ghidra decompilation */

void FUN_143304cb0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1463f1cf0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

