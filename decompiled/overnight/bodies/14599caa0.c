/* 14599caa0 | Ghidra decompilation */

undefined8 * FUN_14599caa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146476220;
  *(undefined4 *)(param_2 + 2) = 0x3e4ccccd;
  FUN_14599caf0(param_2 + 3);
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

