/* 141912240 | Ghidra decompilation */

longlong FUN_141912240(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1410a0170();
  *(undefined2 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x32) = 0;
  return param_2;
}

