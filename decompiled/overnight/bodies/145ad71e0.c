/* 145ad71e0 | Ghidra decompilation */

undefined8 * FUN_145ad71e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647580;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0x412000003f000000;
  param_2[5] = 0x3f0000003f000000;
  param_2[6] = 0x3e4ccccdbecccccd;
  param_2[7] = 0xbecccccdbecccccd;
  param_2[8] = 0x3edf66e8bedf66e8;
  param_2[9] = 0xbedf66e8bedf66e8;
  param_2[10] = 0x3f490fd8bf490fd8;
  param_2[0xb] = 0xbf490fd8bf490fd8;
  param_2[0xc] = 0x3f80000000000000;
  param_2[0xd] = 0;
  param_2[0xe] = 0x3f8000003f000000;
  param_2[0xf] = 0x42c8000041300000;
  param_2[0x10] = 0x3f5c28f641a00000;
  *(undefined4 *)(param_2 + 0x11) = 0x3f000000;
  FUN_145ad72a0((longlong)param_2 + 0x8c);
  return param_2;
}

