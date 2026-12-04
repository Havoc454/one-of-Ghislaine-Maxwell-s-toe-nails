/* 145e7dc40 | Ghidra decompilation */

undefined8 * FUN_145e7dc40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466927a0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  return param_2;
}

