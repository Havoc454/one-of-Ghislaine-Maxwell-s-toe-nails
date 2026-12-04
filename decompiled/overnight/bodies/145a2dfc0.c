/* 145a2dfc0 | Ghidra decompilation */

undefined8 * FUN_145a2dfc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145886140();
  *param_2 = &UNK_146323db0;
  *(undefined4 *)(param_2 + 3) = 1;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  return param_2;
}

