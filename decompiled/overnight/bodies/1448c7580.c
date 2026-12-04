/* 1448c7580 | Ghidra decompilation */

undefined8 * FUN_1448c7580(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146690730;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0x8f;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3b658c91;
  return param_2;
}

