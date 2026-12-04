/* 14119a850 | Ghidra decompilation */

undefined8 * FUN_14119a850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined2 *)(param_2 + 4) = 1;
  FUN_14116d0d0(param_2 + 5);
  *(undefined1 *)(param_2 + 9) = 0;
  FUN_14119a8a0((longlong)param_2 + 0x4c);
  return param_2;
}

