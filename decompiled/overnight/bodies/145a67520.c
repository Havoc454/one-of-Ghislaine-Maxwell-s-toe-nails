/* 145a67520 | Ghidra decompilation */

undefined8 * FUN_145a67520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640460;
  param_2[6] = 0;
  param_2[7] = 0x3f4ccccd3f4ccccd;
  param_2[8] = 0x4000000040000000;
  param_2[9] = 0x3f4ccccd3f4ccccd;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

