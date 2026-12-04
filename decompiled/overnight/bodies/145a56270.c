/* 145a56270 | Ghidra decompilation */

undefined8 * FUN_145a56270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146690ca0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f80000000000000;
  return param_2;
}

