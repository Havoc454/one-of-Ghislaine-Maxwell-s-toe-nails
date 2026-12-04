/* 142dd2280 | Ghidra decompilation */

undefined8 * FUN_142dd2280(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1418fa290();
  *param_2 = &UNK_146380130;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 0xb) = 1;
  *(undefined1 *)((longlong)param_2 + 0x5a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xcf1e51de;
  return param_2;
}

