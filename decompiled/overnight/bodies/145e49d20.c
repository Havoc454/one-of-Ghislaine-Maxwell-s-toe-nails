/* 145e49d20 | Ghidra decompilation */

undefined8 * FUN_145e49d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419130b0();
  *param_2 = &UNK_1465fd3f0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 1;
  return param_2;
}

