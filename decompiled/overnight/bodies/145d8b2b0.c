/* 145d8b2b0 | Ghidra decompilation */

void FUN_145d8b2b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1464ecff0;
  param_2[1] = 0x100000000;
  param_2[2] = 0xffffffff00000000;
  param_2[3] = 0x1ffffffff;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  return;
}

