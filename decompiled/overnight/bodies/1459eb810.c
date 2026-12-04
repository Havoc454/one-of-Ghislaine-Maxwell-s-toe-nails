/* 1459eb810 | Ghidra decompilation */

undefined8 * FUN_1459eb810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458aab90();
  *param_2 = &UNK_14634a550;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}

