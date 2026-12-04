/* 145a0a680 | Ghidra decompilation */

undefined8 * FUN_145a0a680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14089e330();
  *param_2 = &UNK_14647b8b0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

