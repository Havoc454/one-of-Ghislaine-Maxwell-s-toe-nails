/* 142c28880 | Ghidra decompilation */

void FUN_142c28880(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146347040;
  param_2[2] = 0;
  param_2[3] = 0x3f80000000000000;
  param_2[4] = 0x3f4ccccd00000000;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 10) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xb) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}

