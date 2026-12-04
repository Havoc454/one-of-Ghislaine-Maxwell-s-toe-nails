/* 145a124f0 | Ghidra decompilation */

undefined8 * FUN_145a124f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646980;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_145a12550((longlong)param_2 + 0x14);
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  return param_2;
}

