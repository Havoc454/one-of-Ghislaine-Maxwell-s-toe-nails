/* 145a0a340 | Ghidra decompilation */

undefined8 * FUN_145a0a340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458aab90();
  *param_2 = &UNK_14634a570;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

