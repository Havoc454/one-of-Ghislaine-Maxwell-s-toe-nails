/* 14287a630 | Ghidra decompilation */

longlong FUN_14287a630(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

