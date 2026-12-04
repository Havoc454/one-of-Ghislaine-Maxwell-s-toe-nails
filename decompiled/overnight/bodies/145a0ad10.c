/* 145a0ad10 | Ghidra decompilation */

undefined8 * FUN_145a0ad10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  *param_2 = &UNK_146641e28;
  *(undefined4 *)(param_2 + 10) = 4000;
  return param_2;
}

