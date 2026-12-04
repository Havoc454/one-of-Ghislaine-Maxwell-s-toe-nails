/* 1459c2770 | Ghidra decompilation */

void FUN_1459c2770(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14630a840;
  param_2[1] = 0;
  param_2[2] = 0xbf800000ffffffff;
  *(undefined2 *)(param_2 + 3) = 1;
  return;
}

