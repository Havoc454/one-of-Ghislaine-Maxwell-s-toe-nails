/* 142fcef50 | Ghidra decompilation */

void FUN_142fcef50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4538;
  param_2[2] = 0xbf80000000000000;
  param_2[4] = 0x3f80000000000000;
  param_2[5] = 0;
  return;
}

