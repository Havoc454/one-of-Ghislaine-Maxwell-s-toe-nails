/* 143336c00 | Ghidra decompilation */

undefined8 * FUN_143336c00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined2 *)((longlong)param_2 + 10) = 1;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return param_2;
}

