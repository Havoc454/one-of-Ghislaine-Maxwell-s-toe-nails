/* 145e69220 | Ghidra decompilation */

undefined8 * FUN_145e69220(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640638;
  *(undefined4 *)(param_2 + 6) = 0x428c0000;
  return param_2;
}

