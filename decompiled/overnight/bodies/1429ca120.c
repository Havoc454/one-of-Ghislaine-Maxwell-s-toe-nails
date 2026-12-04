/* 1429ca120 | Ghidra decompilation */

undefined8 * FUN_1429ca120(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630ad80;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0;
  return param_2 + 3;
}

