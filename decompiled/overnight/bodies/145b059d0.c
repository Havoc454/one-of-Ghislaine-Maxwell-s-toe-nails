/* 145b059d0 | Ghidra decompilation */

undefined8 * FUN_145b059d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145b05a20();
  *param_2 = &UNK_14671f640;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = &UNK_146720420;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  return param_2;
}

