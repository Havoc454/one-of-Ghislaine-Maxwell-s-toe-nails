/* 1443fb460 | Ghidra decompilation */

undefined8 * FUN_1443fb460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419130b0();
  *param_2 = &UNK_1465fd1b0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2e) = 1;
  return param_2;
}

