/* 1413e1c80 | Ghidra decompilation */

undefined8 * FUN_1413e1c80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1413e1ce0(param_2 + 2);
  FUN_1413e1ce0(param_2 + 0xe);
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  *(undefined8 *)((longlong)param_2 + 0xda) = 0;
  *(undefined8 *)((longlong)param_2 + 0xe2) = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  return param_2;
}

