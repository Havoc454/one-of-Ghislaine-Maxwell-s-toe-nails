/* 144616080 | Ghidra decompilation */

undefined8 * FUN_144616080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458f4290();
  *param_2 = &UNK_146641d58;
  *(undefined4 *)(param_2 + 9) = 500;
  return param_2;
}

