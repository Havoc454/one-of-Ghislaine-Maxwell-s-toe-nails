/* 144616340 | Ghidra decompilation */

undefined8 * FUN_144616340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458f4290();
  *param_2 = &UNK_146641d18;
  param_2[9] = 0x3e8000003e8;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

