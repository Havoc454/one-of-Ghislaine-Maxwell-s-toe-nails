/* 145b12620 | Ghidra decompilation */

undefined8 * FUN_145b12620(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668da50;
  FUN_141a335e0(param_2 + 1);
  param_2[1] = &UNK_146693160;
  *(undefined2 *)((longlong)param_2 + 0x34) = 0;
  param_2[7] = 0;
  param_2[9] = &UNK_146720420;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0xbf8000003e4ccccd;
  return param_2;
}

