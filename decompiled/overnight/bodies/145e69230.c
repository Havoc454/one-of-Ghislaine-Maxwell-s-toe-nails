/* 145e69230 | Ghidra decompilation */

undefined8 * FUN_145e69230(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640600;
  param_2[6] = 0x41400000440c0000;
  param_2[7] = 0x431d999a3f000000;
  param_2[8] = 0xc2b3000042960000;
  *(undefined4 *)(param_2 + 9) = 0x42b30000;
  return param_2;
}

